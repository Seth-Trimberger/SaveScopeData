#include "MyForm.h"
#include "fakeServer.h"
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
	//fake = gcnew fakeServer();
	//fake->pForm = this;

	autoSave = 0;
	isDataSaved = 1;
	os = gcnew array<Oscope ^>(5);
	for (int i = 0; i < 5; i++)	os[i] = gcnew Oscope();
	os[0]->armBt = statBt1; os[1]->armBt = statBt2; os[2]->armBt = statBt3;
	os[3]->armBt = statBt4; os[4]->armBt = statBt5;
	
	os[0]->statLabel = l1; os[1]->statLabel = l2; os[2]->statLabel = l3;
	os[3]->statLabel = l4; os[4]->statLabel = l5; 
	
	statBt1->BackColor = ::Color::Gray;
	statBt2->BackColor = ::Color::Gray;
	statBt3->BackColor = ::Color::Gray;
	statBt4->BackColor = ::Color::Gray;
	statBt5->BackColor = ::Color::Gray;

	String ^fpath = Environment::GetFolderPath(Environment::SpecialFolder::MyDocuments);
	String ^conffile = fpath + "\\.saveScopeData";
	
	array <String ^> ^txt = gcnew array <String ^>(100);
	if (!File::Exists(conffile)) return;
	StreamReader ^sr = gcnew StreamReader(conffile);
	int nline = 0;
	while (!sr->EndOfStream) {
		txt[nline] = sr->ReadLine();
		nline++;
	}
	sr->Close();
	//
	shotbox->Text = txt[0];
	saveDirBox->Text = txt[1];
	addrBox1->Text = txt[2];
	addrBox2->Text = txt[3];
	addrBox3->Text = txt[4];
	addrBox4->Text = txt[5];
	addrBox5->Text = txt[6];
	
	bool boo;
	if (bool::TryParse(txt[7], boo)) ck1->Checked = boo;
	if (bool::TryParse(txt[8], boo)) ck2->Checked = boo;
	if (bool::TryParse(txt[9], boo)) ck3->Checked = boo;
	if (bool::TryParse(txt[10], boo)) ck4->Checked = boo;
	if (bool::TryParse(txt[11], boo)) ck5->Checked = boo;
	if (txt[12] != "") vBox1->Text = txt[12];
	if (txt[13] != "") vBox2->Text = txt[13];
	if (txt[14] != "") vBox3->Text = txt[14];
	if (txt[15] != "") vBox4->Text = txt[15];
	if (txt[16] != "") vBox5->Text = txt[16];

	return System::Void();
}

System::Void SetPDVScope::MyForm::loadBt_Click(System::Object ^ sender, System::EventArgs ^ e)
{
	//openFileDialog1->InitialDirectory = lastConfFile;
	//openFileDialog1->FileName = lastConfFile;
	openFileDialog1->ShowDialog();
	if (openFileDialog1->FileName != "")
	{
		String ^conffile = openFileDialog1->FileName;
		array <String ^> ^txt = gcnew array <String ^>(100);
		if (!File::Exists(conffile)) return;
		StreamReader ^sr = gcnew StreamReader(conffile);
		int nline = 0;
		while (!sr->EndOfStream) {
			txt[nline] = sr->ReadLine();
			nline++;
		}
		sr->Close();
		//
		shotbox->Text = txt[0];
		saveDirBox->Text = txt[1];
		addrBox1->Text = txt[2];
		addrBox2->Text = txt[3];
		addrBox3->Text = txt[4];
		addrBox4->Text = txt[5];
		addrBox5->Text = txt[6];

		bool boo;
		if (bool::TryParse(txt[7], boo)) ck1->Checked = boo;
		if (bool::TryParse(txt[8], boo)) ck2->Checked = boo;
		if (bool::TryParse(txt[9], boo)) ck3->Checked = boo;
		if (bool::TryParse(txt[10], boo)) ck4->Checked = boo;
		if (bool::TryParse(txt[11], boo)) ck5->Checked = boo;
		if (txt[12] != "") vBox1->Text = txt[12];
		if (txt[13] != "") vBox2->Text = txt[13];
		if (txt[14] != "") vBox3->Text = txt[14];
		if (txt[15] != "") vBox4->Text = txt[15];
		if (txt[16] != "") vBox5->Text = txt[16];
	}
	return System::Void();
}

System::Void SetPDVScope::MyForm::MyForm_FormClosing(System::Object ^ sender, System::Windows::Forms::FormClosingEventArgs ^ e)
{
	String ^fpath = Environment::GetFolderPath(Environment::SpecialFolder::MyDocuments);
	String ^tmp = fpath + "\\.saveScopeData";
	StreamWriter ^sw = gcnew StreamWriter(tmp);
	sw->WriteLine(shotbox->Text);
	sw->WriteLine(saveDirBox->Text);
	sw->WriteLine(addrBox1->Text);
	sw->WriteLine(addrBox2->Text);
	sw->WriteLine(addrBox3->Text);
	sw->WriteLine(addrBox4->Text);
	sw->WriteLine(addrBox5->Text);
	sw->WriteLine(ck1->Checked);
	sw->WriteLine(ck2->Checked);
	sw->WriteLine(ck3->Checked);
	sw->WriteLine(ck4->Checked);
	sw->WriteLine(ck5->Checked);
	sw->WriteLine(vBox1->Text);
	sw->WriteLine(vBox2->Text);
	sw->WriteLine(vBox3->Text);
	sw->WriteLine(vBox4->Text);
	sw->WriteLine(vBox5->Text);
	
	sw->Close();
	return System::Void();
}

System::Void SetPDVScope::MyForm::saveDirBt_Click(System::Object ^ sender, System::EventArgs ^ e)
{
	saveFileDialog1->ShowDialog();
	String ^fname = saveFileDialog1->FileName;
	if (fname == "") return;
	int idx0 = fname->LastIndexOf("\\");
	String ^dirName = fname->Substring(0, idx0);
	saveDirBox->Text = dirName;
	fname = fname->Substring(idx0 + 1);
	shotbox->Text = fname;
	return;
	
	/*if (folderBrowserDialog1->ShowDialog() == ::DialogResult::OK)
	{
		saveDirBox->Text = folderBrowserDialog1->SelectedPath;
	}
	return System::Void();*/
}

System::Void SetPDVScope::MyForm::connectBt_Click(System::Object ^ sender, System::EventArgs ^ e)
{
	ViUInt32 cnt, ret;
	String ^tmp;

	os[0]->addr = addrBox1->Text;
	os[1]->addr = addrBox2->Text;
	os[2]->addr = addrBox3->Text;
	os[3]->addr = addrBox4->Text;
	os[4]->addr = addrBox5->Text;

	if (ck1->Checked) os[0]->connect();
	if (ck2->Checked) os[1]->connect();
	if (ck3->Checked) os[2]->connect();
	if (ck4->Checked) os[3]->connect();
	if (ck5->Checked) os[4]->connect();

	statBox->Text = "Connectig...";
	this->Update();
	
	if (os[0]->isConnected){
		//statBox->Text = "Scope1 Ok, ";
		l1->Text = "Online";
		l1->ForeColor = ::Color::Green;
	}
	else {
		//statBox->Text = "Scope1 Not Connected, ";
	}

	if (os[1]->isConnected){
		//statBox->AppendText("Scope2 Ok, ");
		l2->Text = "Online";
		l2->ForeColor = ::Color::Green;
	}
	else {
		//statBox->AppendText("Scope2 Not Connected, ");
	}

	if (os[2]->isConnected){
		//statBox->AppendText("Scope3 Ok, ");
		l3->Text = "Online";
		l3->ForeColor = ::Color::Green;
	}
	else {
		//statBox->AppendText("Scope3 Not Connected, ");
	}

	if (os[3]->isConnected) {
		//statBox->AppendText("Scope4 Ok, ");
		l4->Text = "Online";
		l4->ForeColor = ::Color::Green;
	}
	else {
		//statBox->AppendText("Scope4 Not Connected, ");
	}

	if (os[4]->isConnected) {
		//statBox->AppendText("Scope5 Ok, ");
		l5->Text = "Online";
		l5->ForeColor = ::Color::Green;
	}
	else {
		//statBox->AppendText("Scope4 Not Connected, ");
	}

	statBox->Text = "Connectig...Done";
	return System::Void();
}

System::Void SetPDVScope::MyForm::setBt_Click(System::Object ^ sender, System::EventArgs ^ e)
{
	
	return System::Void();
}

System::Void SetPDVScope::MyForm::armBt_Click(System::Object ^ sender, System::EventArgs ^ e)
{
	//fake->isArmed = 1;
	autoSave = 0;
	if (!isDataSaved) {
		::DialogResult rslt = MessageBox::Show("Data not saved!  Do you want to arm?", "Warning!", MessageBoxButtons::YesNo);
		if (rslt == ::DialogResult::No)
			return;
	}
	for (int i = 0; i < 5; i++) os[i]->armScope();
	Thread::Sleep(500);
	timer1->Start();
	statBox->Text = "Arming scopes!\r\n";
	return System::Void();
}

System::Void SetPDVScope::MyForm::forceBt_Click(System::Object ^ sender, System::EventArgs ^ e)
{
	//fake->isArmed = 0;
	os[0]->writeCmd("TRIG FORC;:");
	os[1]->writeCmd("TRIG FORC;:");
	os[2]->writeCmd("TRIG FORC;:");
	os[3]->writeCmd("TRIG FORC;:");
	os[4]->writeCmd("TRIG FORC;:");
	return System::Void();
}

System::Void SetPDVScope::MyForm::timer1_Tick(System::Object ^ sender, System::EventArgs ^ e)
{
	for (int i = 0; i < 5; i++) os[i]->checkArmStat();
	if ((!os[0]->isArmed) && (!os[1]->isArmed) && (!os[2]->isArmed) && (!os[3]->isArmed) && (!os[4]->isArmed)) {
		timer1->Stop();
		if (os[0]->isConnected || os[1]->isConnected || os[2]->isConnected
			|| os[3]->isConnected || os[4]->isConnected) {
			isDataSaved = 0;
		}
		if (autoSave == 1) {
			saveData();
			autoSave = 0;
		}
	}
	
	return System::Void();
}

System::Void SetPDVScope::MyForm::saveBt_Click(System::Object ^ sender, System::EventArgs ^ e)
{
	saveFileDialog1->ShowDialog();
	if (saveFileDialog1->FileName == "") return;
	saveFileNameBase = saveFileDialog1->FileName;
	saveData();
	return System::Void();
}

void SetPDVScope::MyForm::saveData()
{
	
	timer1->Stop();
	Thread::Sleep(500);
	btEnabled(false);

	statBox->Text = "";
	if (os[0]->isConnected) statBox->AppendText("Saving data on scope 1..." + String::Format("{0}_{1}_CHXX.isf\r\n", saveFileNameBase, vBox1->Text));
	this->Update();
	os[0]->saveData(String::Format("{0}_{1}",saveFileNameBase, vBox1->Text));

	if (os[1]->isConnected) statBox->AppendText("Saving data on scope 2..." + String::Format("{0}_{1}_CHXX.isf\r\n", saveFileNameBase, vBox2->Text));
	this->Update();
	os[1]->saveData(String::Format("{0}_{1}", saveFileNameBase, vBox2->Text));

	if (os[2]->isConnected) statBox->AppendText("Saving data on scope 3..." + String::Format("{0}_{1}_CHXX.isf\r\n", saveFileNameBase, vBox3->Text));
	this->Update();
	os[2]->saveData(String::Format("{0}_{1}", saveFileNameBase, vBox3->Text));

	if (os[3]->isConnected) statBox->AppendText("Saving data on scope 4..." + String::Format("{0}_{1}_CHXX.isf\r\n", saveFileNameBase, vBox4->Text));
	this->Update();
	os[3]->saveData(String::Format("{0}_{1}", saveFileNameBase, vBox4->Text));

	if (os[4]->isConnected) statBox->AppendText("Saving data on scope 5..." + String::Format("{0}_{1}_CHXX.isf\r\n", saveFileNameBase, vBox5->Text));
	this->Update();
	os[4]->saveData(String::Format("{0}_{1}", saveFileNameBase, vBox5->Text));

	btEnabled(true);
	isDataSaved = 1;
	statBox->AppendText("Data save complete \r\n");
	return;
}

System::Void SetPDVScope::MyForm::autoBt_Click(System::Object ^ sender, System::EventArgs ^ e)
{
	try {
		String ^dirpath = saveDirBox->Text;
		if (!Directory::Exists(dirpath)) {
			Directory::CreateDirectory(dirpath);
		}
		saveFileNameBase = String::Format("{0}\\{1}", dirpath, shotbox->Text);
		array<String ^> ^tmp = gcnew array<String ^>(5);
		tmp[0] = vBox1->Text; tmp[1] = vBox2->Text; tmp[2] = vBox3->Text; tmp[3] = vBox4->Text; tmp[4] = vBox5->Text;
		for (int i = 0; i < 5; i++) {
			if (os[i]->isConnected) {
				if (File::Exists(String::Format("{0}_{1}_CH1.isf", saveFileNameBase, tmp[i]))) {
					MessageBox::Show("File name exists!", "!!!Arm Error!!!");
					return;
				}
			}
		}

		armBt_Click(sender, e);
		statBox->Text = "Arming scopes with auto save";
		autoSave = 1;
	}
	catch (Exception ^ex) {
		MessageBox::Show(String::Format("Directory Error::{0}",ex->ToString()));
		return;
	}
	return System::Void();
}

void SetPDVScope::MyForm::btEnabled(bool stat)
{
	connectBt->Enabled = stat;
	armBt->Enabled = stat;
	autoBt->Enabled = stat;
	forceBt->Enabled = stat;
	this->Update();
}

void SetPDVScope::MyForm::loadScript(int iref)
{
	openFileDialog1->ShowDialog();
	
	if (openFileDialog1->FileName != "")
	{
		String^ scriptfile = openFileDialog1->FileName;
		int nline = 0;
		array <String^>^ txt = gcnew array <String^>(200);
		if (!File::Exists(scriptfile)) return;
		StreamReader^ sr = gcnew StreamReader(scriptfile);
		while (!sr->EndOfStream) {
			txt[nline] = sr->ReadLine();
			nline++;
		}
		sr->Close();
		for (int i = 0; i < nline; i++) {
			os[iref]->writeCmd(txt[i]);
		}
	}
}

System::Void SetPDVScope::MyForm::scriptBt1_Click(System::Object^ sender, System::EventArgs^ e)
{
	loadScript(0);
}

System::Void SetPDVScope::MyForm::scriptBt2_Click(System::Object^ sender, System::EventArgs^ e)
{
	loadScript(1);
}

System::Void SetPDVScope::MyForm::scriptBt3_Click(System::Object^ sender, System::EventArgs^ e)
{
	loadScript(2);
}

System::Void SetPDVScope::MyForm::scriptBt4_Click(System::Object^ sender, System::EventArgs^ e)
{
	loadScript(3);
}

System::Void SetPDVScope::MyForm::scriptBt5_Click(System::Object^ sender, System::EventArgs^ e)
{
	loadScript(4);
}

System::Void SetPDVScope::MyForm::recallSetupBt_Click(System::Object^ sender, System::EventArgs^ e)
{
	for (int i = 0; i < 5; i++) {
		os[i]->writeCmd("RECALL:SETUP 1;:");
	}
}
