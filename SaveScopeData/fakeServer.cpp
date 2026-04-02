
#include "fakeServer.h"
using namespace System::Text;

fakeServer::fakeServer(void)
{
	port = 751;
	tcpListener = gcnew TcpListener(IPAddress::Any,port);
	listenthread = gcnew Thread(gcnew ThreadStart(this,&fakeServer::listenForClients));
	listenthread->IsBackground=true;
	listenthread->Start();

}

void fakeServer::listenForClients()
{
	tcpListener->Start();

	while (true)
	{
		//blocks until a client has connected to the server
		TcpClient ^client = tcpListener->AcceptTcpClient();

		//create a thread to handle communication 
		//with connected client
		Thread ^clientThread = gcnew Thread(gcnew ParameterizedThreadStart(this,&fakeServer::handleClientComm));
		clientThread->IsBackground = true;
		clientThread->Start(client);
	}
}
void fakeServer::handleClientComm(Object ^client){
	TcpClient ^tcpClient = (TcpClient ^)client;
	NetworkStream ^clientStream = tcpClient->GetStream();
	int bytesWrite = 512;
	array<unsigned char> ^message = gcnew array<unsigned char>(bytesWrite);
	array<unsigned char> ^data;
	int bytesRead;
	
	String ^str, ^tmp;

	int recLength, hPOS;
	double hSCA, vSCA,vPOS;
	vSCA = 1;
	
	Random ^rndm = gcnew Random();

	while (true)
	{
		bytesRead = 0;

		try
		{
			//blocks until a client sends a message
			bytesRead = clientStream->Read(message, 0, bytesWrite);
		}
		catch(...)
		{
			//a socket error has occured
			break;
		}

		if (bytesRead == 0)
		{
			//the client has disconnected from the server
			break;
		}

		//message has successfully been received
		ASCIIEncoding ^encoder = gcnew ASCIIEncoding;
		str = encoder->GetString(message,0,bytesRead);



		if (str->Contains(";")){
			str=str->Substring(0,str->Length-1);
		}
		if (str == "ID?"){
			encoder->GetBytes("ID TEK/DPO70804\n",0,15,message,0);
			clientStream->Write(message,0,bytesWrite);
		}

		if (str == "ID?") {
			encoder->GetBytes("ID TEK/DPO70804\n", 0, 15, message, 0);
			clientStream->Write(message, 0, bytesWrite);
		}

		if (str == "ACQ:NUMAC?"){
			encoder->GetBytes("1\n",0,2,message,0);
			clientStream->Write(message,0,2);
		}

		if (str == "ACQ:STATE?") {
			if (isArmed) {
				encoder->GetBytes("1\n", 0, 2, message, 0);
				clientStream->Write(message, 0, 2);
			}
			else {
				encoder->GetBytes("0\n", 0, 2, message, 0);
				clientStream->Write(message, 0, 2);
			}
		}
		if (str->Contains("WFMO?")) {
			String ^txt1 = ":WFMOUTPRE:BYT_NR 1; BIT_NR 8; ENCDG BIN; BN_FMT RP; BYT_OR MSB; WFID \""
				"Ch1, DC coupling, 100.0mV/div, 100.0us/div, 2000000 points, Sample mode\"; NR_PT 2000000; PT_FMT Y; XUNIT \"s\"; "
				"XINCR 400.0000E-12; XZERO 384.7500E-12; PT_OFF 1000000; YUNIT \"V\"; YMULT 4.0000E-3; YOFF 42.0000; YZERO 0.0000; NR_FR 1\n";
			encoder->GetBytes(txt1,0, txt1->Length,message,0);
			clientStream->Write(message, 0, txt1->Length);
		}
		if (str == "HOR:RECO?") {
			encoder->GetBytes("256\n", 0, 4, message, 0);
			clientStream->Write(message, 0, 4);
		}
		if (str == "CURV?"){
			recLength = 256;
			mode = 1;
			tmp = Convert::ToString(recLength);
			int itmp = tmp->Length;
			tmp = "#"+Convert::ToString(itmp)+tmp;
			data = gcnew array<unsigned char>(2+itmp+recLength+1);

			if (mode == 1) {
				int iref = 0;
				encoder->GetBytes(tmp, 0, tmp->Length, data, iref);
				iref += tmp->Length;
				for (int j = 0; j < recLength; j++) {
					if ((j > recLength / 4) && (j < 3 * recLength / 4)) data[iref] = rndm->Next(101, 200);
					else data[iref] = rndm->Next(1, 20);
					iref++;
				}
				encoder->GetBytes("\n", 0, 1, data, iref);
			}

			clientStream->Write(data,0,data->Length);
		}
	}
	tcpClient->Close();
}
