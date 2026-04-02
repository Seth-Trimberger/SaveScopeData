#include "visa.h"
#pragma once
using namespace System::Runtime::InteropServices;
using namespace System;
using namespace System::IO;
using namespace System::ComponentModel;
using namespace System::Windows::Forms;
using namespace System::Threading;
using namespace System::Collections::Generic;
using namespace System::Runtime::InteropServices;
using namespace System::Drawing;

ref class Oscope
{
public:
	Oscope();
	~Oscope();
	String ^addr;
	ViSession *rm, *inst;
	ViStatus status;

	Button ^armBt;
	Label ^statLabel;

	String ^name = "";
	int isConnected; 
	int isArmed;
	void connect();
	void writeCmd(String ^cmd);
	void setPDVParam();
	String ^queryCmd(String ^cmd);
	void setDiagnosticsParam();
	void armScope();
	void checkArmStat();
	void saveData(String ^fname_base);
};

