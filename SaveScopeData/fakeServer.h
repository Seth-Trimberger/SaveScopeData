#pragma once
#include "MyForm.h"
using namespace System::Threading;
using namespace System::Net::Sockets;
using namespace System::Net;
using namespace System;
using namespace SetPDVScope;

public ref class fakeServer
{
public:
	MyForm ^pForm;
	fakeServer(void);
	TcpListener ^tcpListener;
	Thread ^listenthread;
	UInt16 port;
	int mode;
	int isArmed;
	void listenForClients();
	void handleClientComm(Object ^client); 
};
