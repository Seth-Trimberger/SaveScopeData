#include "Oscope.h"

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
	if (isConnected) viClose(*inst);
	char *addr1 = (char*)Marshal::StringToHGlobalAnsi(addr).ToPointer();
	status = viOpen(*rm, addr1, VI_NULL, VI_NULL, inst);
	if (status == VI_SUCCESS) {
		isConnected = 1;
		writeCmd("HEAD OFF;:");
	}
	else {
		isConnected = 0;
	}
	Marshal::FreeHGlobal((IntPtr)addr1);
	return;
}

void Oscope::writeCmd(String ^ cmd)
{
	char *strout = (char*)Marshal::StringToHGlobalAnsi(cmd).ToPointer();
	ViUInt32 nstr = cmd->Length;
	ViUInt32 ret;
	viWrite(*inst, (ViConstBuf)strout, nstr, &ret);
	Marshal::FreeHGlobal((IntPtr)strout);
	return;
}
