#include "MyForm.h"
#include <cstring>
using namespace System::Runtime::InteropServices;
using namespace System;
using namespace System::IO;
using namespace System::ComponentModel;
using namespace System::Windows::Forms;
using namespace System::Threading;
using namespace System::Collections::Generic;
using namespace System::Runtime::InteropServices;
using namespace System::Drawing;


[STAThreadAttribute]
void Main(array<String^>^ args) {
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	SetPDVScope::MyForm form;
	Application::Run(%form);
}

System::Void SetPDVScope::MyForm::MyForm_Load(System::Object ^ sender, System::EventArgs ^ e)
{
	rm1 = new ViSession();
	rm2 = new ViSession();
	rm3 = new ViSession();

	inst1 = new ViSession();
	inst2 = new ViSession();
	inst3 = new ViSession();

	viOpenDefaultRM(rm1);
	viOpenDefaultRM(rm2);
	viOpenDefaultRM(rm3);

	s1Connected = s2Connected = s3Connected = 0;
	s1Armed = s2Armed = s3Armed = 0;
	autoSave = 0;
	return System::Void();
}

System::Void SetPDVScope::MyForm::MyForm_FormClosing(System::Object ^ sender, System::Windows::Forms::FormClosingEventArgs ^ e)
{
	if (s1Connected) {
		viClose(*inst1);
	}
	if (s2Connected) {
		viClose(*inst2);
	}
	if (s3Connected) {
		viClose(*inst3);
	}
	return System::Void();
}

System::Void SetPDVScope::MyForm::saveDirBt_Click(System::Object ^ sender, System::EventArgs ^ e)
{
	if (folderBrowserDialog1->ShowDialog() == ::DialogResult::OK)
	{
		saveDirBox->Text = folderBrowserDialog1->SelectedPath;
	}
	return System::Void();
}

System::Void SetPDVScope::MyForm::connectBt_Click(System::Object ^ sender, System::EventArgs ^ e)
{
	char *addr1 = (char*)Marshal::StringToHGlobalAnsi(addrBox1->Text).ToPointer();
	char *addr2 = (char*)Marshal::StringToHGlobalAnsi(addrBox2->Text).ToPointer();
	char *addr3 = (char*)Marshal::StringToHGlobalAnsi(addrBox3->Text).ToPointer();
	ViUInt32 cnt, ret;
	String ^tmp;

	if (s1Connected) viClose(*inst1);
	if (s2Connected) viClose(*inst2);
	if (s3Connected) viClose(*inst3);

	status = viOpen(*rm1, addr1, VI_NULL, VI_NULL, inst1);
	if (status == VI_SUCCESS) {
		s1Connected = 1;
		statBox->Text = "Scope1 Ok, ";
		l1->Text = "Online";
		l1->ForeColor = ::Color::Green;
		writeCmd(*inst1, "HEAD OFF;:");
	}
	else {
		s1Connected = 0;
		statBox->Text = "Scope1 Not Ok, ";
	}

	status = viOpen(*rm2, addr2, VI_NULL, VI_NULL, inst2);
	if (status == VI_SUCCESS) {
		s2Connected = 1;
		statBox->AppendText("Scope2 Ok, ");
		l2->Text = "Online";
		l2->ForeColor = ::Color::Green;
		writeCmd(*inst2, "HEAD OFF;:");
	}
	else {
		s2Connected = 0;
		statBox->AppendText("Scope2 Not Ok, ");
	}

	status = viOpen(*rm3, addr3, VI_NULL, VI_NULL, inst3);
	if (status == VI_SUCCESS) {
		s3Connected = 1;
		statBox->AppendText("Scope3 Ok, ");
		l3->Text = "Online";
		l3->ForeColor = ::Color::Green;
		writeCmd(*inst3, "HEAD OFF;:");
	}
	else {
		s2Connected = 0;
		statBox->AppendText("Scope3 Not Ok, ");
	}

	statBox->AppendText("\n");

	Marshal::FreeHGlobal((IntPtr)addr1); 
	Marshal::FreeHGlobal((IntPtr)addr2);
	Marshal::FreeHGlobal((IntPtr)addr3);
	return System::Void();
}

void SetPDVScope::MyForm::writeCmd(ViSession instr, String ^ cmd)
{
	char *strout = (char*)Marshal::StringToHGlobalAnsi(cmd).ToPointer();
	ViUInt32 nstr = cmd->Length;
	ViUInt32 ret;
	viWrite(instr, (ViConstBuf)strout, nstr, &ret);
	Marshal::FreeHGlobal((IntPtr)strout);
	return;
}

void SetPDVScope::MyForm::writeCmd(ViSession instr, const char cmd)
{
	ViUInt32 nstr = strlen(&cmd);
	ViUInt32 ret;
	viWrite(instr, (ViConstBuf)cmd, nstr, &ret);
	return;
}

String ^ SetPDVScope::MyForm::queryCmd(ViSession instr, String ^ cmd)
{
	ViUInt32 ret;
	writeCmd(instr, cmd);
	unsigned char charout[128];
	for (int i = 0; i < 128; i++) charout[i] = 0;
	viRead(instr, (ViBuf)charout, 128, &ret);
	String ^ out = gcnew String((char*)charout);
	if (ret>=2)	out = out->Remove(ret-1, 1);
	return out;
}

System::Void SetPDVScope::MyForm::setBt_Click(System::Object ^ sender, System::EventArgs ^ e)
{
	String ^vScale1, ^vScale2;
	vScale1 = (Convert::ToDouble(vBox1->Text) / 1000.).ToString();
	vScale2 = (Convert::ToDouble(vBox2->Text) / 1000.).ToString(); 
	String ^tmp;
	if (s1Connected) {
		writeCmd(*inst1, "SEL:CH1 ON;:SEL:CH2 ON;:SEL:CH3 ON;:SEL:CH4 ON;:");
		writeCmd(*inst1, "CH1:POS 0;:CH2:POS 0;:CH3:POS 0;:CH4:POS 0;:");
		writeCmd(*inst1, String::Format("CH1:SCA {0};:CH2:SCA {0};:CH3:SCA {0};:CH4:SCA {0};:",vScale1));
		writeCmd(*inst1, "HOR:RECO 2000000;:");
		writeCmd(*inst1, "HOR:SCA 0.00001;:");
		writeCmd(*inst1, "HOR:POS 50;:");
		writeCmd(*inst1, "ACQ:MOD SAM;:");
		
		writeCmd(*inst1, "TRIG:A:EDGE:SOU AUX;:");
		writeCmd(*inst1, "TRIG:A:EDGE:SLO FALL;:");
		writeCmd(*inst1, "TRIG:A:EDGE:LEV 0.2;:");
		tmp = queryCmd(*inst1, "TRIG:A:EDGE?");
	}
	if (s2Connected) {
		writeCmd(*inst2, "SEL:CH1 ON;:SEL:CH2 ON;:SEL:CH3 ON;:SEL:CH4 ON;:");
		writeCmd(*inst2, "CH1:POS 0;:CH2:POS 0;:CH3:POS 0;:CH4:POS 0;:");
		writeCmd(*inst2, String::Format("CH1:SCA {0};:CH2:SCA {0};:CH3:SCA {0};:CH4:SCA {0};:", vScale2));
		writeCmd(*inst2, "HOR:RECO 2000000;:");
		writeCmd(*inst2, "HOR:SCA 0.00001;:");
		writeCmd(*inst2, "HOR:POS 50;:");
		writeCmd(*inst2, "ACQ:MOD SAM;:");
		
		writeCmd(*inst2, "TRIG:A:EDGE:SOU AUX;:");
		writeCmd(*inst2, "TRIG:A:EDGE:SLO FALL;:");
		writeCmd(*inst2, "TRIG:A:EDGE:LEV 0.2;:");
	}
	if (s3Connected) {
		writeCmd(*inst3, "SEL:CH1 ON;:SEL:CH2 ON;:SEL:CH3 ON;:SEL:CH4 ON;:");
		writeCmd(*inst3, "CH1:POS -3.5;:CH2:POS -3.5;:CH3:POS -3.5;:CH4:POS -3.5;:");
		writeCmd(*inst3, "CH1:SCA 0.1;:CH2:SCA 0.5;:CH3:SCA 0.5;:CH4:SCA 0.1;:");
		writeCmd(*inst3, "HOR:RECO 500000;:");
		writeCmd(*inst3, "HOR:SCA 0.00001;:");
		writeCmd(*inst3, "HOR:POS 50;:");
		writeCmd(*inst3, "ACQ:MOD SAM;:");
		
		writeCmd(*inst3, "TRIG:A:EDGE:SOU AUX;:");
		writeCmd(*inst3, "TRIG:A:EDGE:SLO FALL;:");
	}
	return System::Void();
}

System::Void SetPDVScope::MyForm::armBt_Click(System::Object ^ sender, System::EventArgs ^ e)
{
	autoSave = 0;
	if (s1Connected) {
		writeCmd(*inst1, "ACQ:STOPA SEQ;:");
		writeCmd(*inst1, "ACQ:STATE ON;:");
		s1Armed = 1;
	}
	if (s2Connected) {
		writeCmd(*inst2, "ACQ:STOPA SEQ;:");
		writeCmd(*inst2, "ACQ:STATE ON;:");
		s2Armed = 1;
	}
	if (s3Connected) {
		writeCmd(*inst3, "ACQ:STOPA SEQ;:");
		writeCmd(*inst3, "ACQ:STATE ON;:");
		s3Armed = 1;
	}
	Thread::Sleep(500);
	timer1->Start();
	return System::Void();
}

System::Void SetPDVScope::MyForm::timer1_Tick(System::Object ^ sender, System::EventArgs ^ e)
{
	String ^tmp;
	if ((s1Connected)&&(s1Armed)) {
		tmp = queryCmd(*inst1, "ACQ:STATE?");
		if ((tmp == "1")||(tmp == "ON")) {
			statBt1->Text = "READY";
			statBt1->BackColor = ::Color::Green;
			s1Armed = 1;
		}
		else {
			statBt1->Text = "Triggered";
			statBt1->BackColor = ::Color::Red;
			s1Armed = 0;
		}
	}
	if ((s2Connected) && (s2Armed)) {
		tmp = queryCmd(*inst2, "ACQ:STATE?");
		if ((tmp == "1") || (tmp == "ON")) {
			statBt2->Text = "READY";
			statBt2->BackColor = ::Color::Green;
			s2Armed = 1;
		}
		else {
			statBt2->Text = "Triggered";
			statBt2->BackColor = ::Color::Red;
			s2Armed = 0;
		}
	}
	if ((s3Connected) && (s3Armed)) {
		tmp = queryCmd(*inst3, "ACQ:STATE?");
		if ((tmp == "1") || (tmp == "ON")) {
			statBt1->Text = "READY";
			statBt1->BackColor = ::Color::Green;
			s3Armed = 1;
		}
		else {
			statBt3->Text = "Triggered";
			statBt3->BackColor = ::Color::Red;
			s3Armed = 0;
		}
	}

	

	return System::Void();
}

void SetPDVScope::MyForm::saveData()
{

	return;
}
