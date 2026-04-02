#include "Oscope.h"
#include <iostream>
#include <fstream>
Oscope::Oscope()
{
	rm = new ViSession();
	inst = new ViSession();
	
	viOpenDefaultRM(rm);
	isConnected = 0;
	isArmed = 0;
	return;
}

Oscope::~Oscope()
{
	if (isConnected) {
		viClose(*inst);
	}
	return;
}

void Oscope::connect()
{
	ViUInt32 cnt, ret;
	String ^tmp;
	if (isConnected) {
		viClose(*inst);
		isConnected = 0;
	}
	char *addr1 = (char*)Marshal::StringToHGlobalAnsi(addr).ToPointer();
	status = viOpen(*rm, addr1, VI_NULL, VI_NULL, inst);
	status = viSetAttribute(*inst, VI_ATTR_TERMCHAR_EN, 1);
	if (status == VI_SUCCESS) {
		isConnected = 1;
		writeCmd("HEAD OFF;:");
		armBt->BackColor = ::Color::Red;
	}
	else {
		isConnected = 0;
	}
	Marshal::FreeHGlobal((IntPtr)addr1);
	return;
}

void Oscope::writeCmd(String ^ cmd)
{
	if (!isConnected) return;
	char *strout = (char*)Marshal::StringToHGlobalAnsi(cmd).ToPointer();
	ViUInt32 nstr = cmd->Length;
	ViUInt32 ret;
	viWrite(*inst, (ViConstBuf)strout, nstr, &ret);
	Marshal::FreeHGlobal((IntPtr)strout);
	Thread::Sleep(5);
	return;
}

void Oscope::setPDVParam()
{
	if (!isConnected) return;
	writeCmd("SEL:CH1 ON;:SEL:CH2 ON;:SEL:CH3 ON;:SEL:CH4 ON;:");
	writeCmd("CH1:POS 0;:CH2:POS 0;:CH3:POS 0;:CH4:POS 0;:");
	writeCmd("HOR:RECO 2000000;:");
	writeCmd("HOR:SCA 0.00001;:");
	writeCmd("HOR:POS 50;:");
	writeCmd("ACQ:MOD SAM;:");
	writeCmd("TRIG:A:EDGE:SOU AUX;:");
	writeCmd("TRIG:A:EDGE:SLO FALL;:");
	writeCmd("TRIG:A:LEV 0.2;:");
	return;
}

String ^ Oscope::queryCmd(String ^ cmd)
{
	if (!isConnected) return "";
	ViUInt32 ret;
	writeCmd(cmd);
	unsigned char charout[128];
	for (int i = 0; i < 128; i++) charout[i] = 0;
	status = viRead(*inst, (ViBuf)charout, 128, &ret);
	if (status != VI_SUCCESS && status != VI_SUCCESS_TERM_CHAR) {
		isConnected = 0;
		statLabel->Text = "Offline";
		statLabel->ForeColor = ::Color::Black;
		armBt->Text = "Triggered";
		armBt->BackColor = ::Color::Gray;
		isArmed = 0;
		MessageBox::Show("Scope com error", "ERROR");
	}
	String ^ out = gcnew String((char*)charout);
	if (ret >= 2)	out = out->Remove(ret - 1, 1);
	return out;
}

void Oscope::setDiagnosticsParam()
{
	writeCmd("SEL:CH1 ON;:SEL:CH2 ON;:SEL:CH3 ON;:SEL:CH4 ON;:");
	writeCmd("CH1:POS -3.5;:CH2:POS -3.5;:CH3:POS -3.5;:CH4:POS -3.5;:");
	writeCmd("CH1:SCA 0.1;:CH2:SCA 0.5;:CH3:SCA 0.5;:CH4:SCA 0.1;:");
	writeCmd("HOR:RECO 500000;:");
	writeCmd("HOR:SCA 0.00001;:");
	writeCmd("HOR:POS 50;:");
	writeCmd("ACQ:MOD SAM;:");

	writeCmd("TRIG:A:EDGE:SOU AUX;:");
	writeCmd("TRIG:A:EDGE:SLO FALL;:");
	return;
}

void Oscope::armScope()
{
	isArmed = 0;
	if (isConnected) {
		writeCmd("ACQ:STOPA SEQ;:");
		writeCmd("ACQ:STATE ON;:");
		isArmed = 1;
	}
	return;
}

void Oscope::checkArmStat()
{
	if (!isConnected) return;
	String ^tmp = queryCmd("ACQ:STATE?");
	if ((tmp == "1") || (tmp == "ON")) {
		armBt->Text = "READY";
		armBt->BackColor = ::Color::Green;
		isArmed = 1;
	}
	else {
		armBt->Text = "Triggered";
		armBt->BackColor = ::Color::Red;
		isArmed = 0;
	}
	return;
}

void Oscope::saveData(String ^ fname_base)
{
	if (!isConnected) return;
	array<String ^> ^f = gcnew array<String ^>(5); 
	ViUInt32 ret;
	int headchar;
	char header[512];
	char tmp[10];
	String ^num1, ^num2, ^headStr;

	f[1] = fname_base + "_CH1.isf";
	f[2] = fname_base + "_CH2.isf";
	f[3] = fname_base + "_CH3.isf";
	f[4] = fname_base + "_CH4.isf";
	
	Decimal rec = Convert::ToDecimal(queryCmd("HOR:RECO?"));
	writeCmd(String::Format("DAT:STOP {0};:DAT:STAR 1;:", rec));
	//writeCmd("WFMO:BYT_N 2;:");
	//writeCmd("DAT:ENC RIB;:");
	
	for (int i = 1; i < 5; i++) {
		//************New**************************************
		char *sfname = (char*)Marshal::StringToHGlobalAnsi(f[i]).ToPointer();
		std::ofstream ofile;
		ofile.open(sfname, std::ios::binary);
		long ndata = 2 * Convert::ToInt32(rec) + 2000;
		char *data = new char[ndata];
		status = viSetAttribute(*inst, VI_ATTR_TERMCHAR_EN, 0);
		writeCmd("HEAD ON;:");
		writeCmd(String::Format("DAT:SOU CH{0};:", i));
		writeCmd("WAVF?");
		viRead(*inst, (ViBuf)data, ndata, &ret);
		status = viSetAttribute(*inst, VI_ATTR_TERMCHAR_EN, 1);
		ofile.write((char*)data, ret);
		ofile.close();
		delete[]data;
		writeCmd("HEAD OFF;:");
		//***********Original*****************************
		//char *sfname = (char*)Marshal::StringToHGlobalAnsi(f[i]).ToPointer();
		//std::ofstream ofile;
		//ofile.open(sfname, std::ios::binary);
		//for (int j = 0; j < 512; j++) header[j] = 0;
		//for (int j = 0; j < 10; j++) tmp[j] = 0;
		//writeCmd("HEAD ON;:");
		//writeCmd(String::Format("DAT:SOU CH{0};:", i));
		//writeCmd("WFMO?");
		//viRead(*inst, (ViBuf)header, 512, &ret);
		//header[ret - 1] = 0;
		//ofile << header;
		//ofile << ";:CURVE #";
		//headStr = gcnew String(header);
		//headchar = ret;
		//status = viSetAttribute(*inst, VI_ATTR_TERMCHAR_EN, 0);
		//writeCmd("HEAD OFF;:");
		//writeCmd("CURV?");
		//viRead(*inst, (ViBuf)tmp, 1, &ret); // read "#"
		//viRead(*inst, (ViBuf)tmp, 1, &ret);
		//ofile << tmp;
		//num1 = gcnew String(tmp);
		//viRead(*inst, (ViBuf)tmp, Convert::ToInt32(num1), &ret);
		//ofile << tmp;
		//num2 = gcnew String(tmp);
		//ViUInt32 ndata = Convert::ToInt32(num2);
		//unsigned char *data = new unsigned char[ndata];
		//viRead(*inst, (ViBuf)data, ndata, &ret);
		//viRead(*inst, (ViBuf)tmp, 1, &ret);
		//status = viSetAttribute(*inst, VI_ATTR_TERMCHAR_EN, 1);
		//ofile.write((char*)data, ndata);
		//ofile.close();
		//Marshal::FreeHGlobal((IntPtr)sfname);
		//delete[]data;

	}
	return;
}