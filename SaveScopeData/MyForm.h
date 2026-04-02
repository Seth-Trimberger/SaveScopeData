#include "visa.h"
#include "Oscope.h"
ref class fakeServer;
#pragma once
namespace SetPDVScope {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^  addrBox1;
	protected:
	private: System::Windows::Forms::TextBox^  addrBox2;
	private: System::Windows::Forms::TextBox^  addrBox3;
	private: System::Windows::Forms::Button^  connectBt;

	private: System::Windows::Forms::Button^  armBt;
	private: System::Windows::Forms::Label^  label1;


	private: System::Windows::Forms::TextBox^  shotbox;
	private: System::Windows::Forms::Label^  label4;
	private: System::Windows::Forms::Button^  autoBt;

	private: System::Windows::Forms::TextBox^  saveDirBox;
	private: System::Windows::Forms::Button^  saveDirBt;
	private: System::Windows::Forms::FolderBrowserDialog^  folderBrowserDialog1;
	public: System::Windows::Forms::Button^  statBt1;
	public: System::Windows::Forms::Button^  statBt2;
	public: System::Windows::Forms::Button^  statBt3;
	private: System::Windows::Forms::TextBox^  statBox;
	public: System::Windows::Forms::Label^  l1;
	public: System::Windows::Forms::Label^  l2;
	public: System::Windows::Forms::Label^  l3;


	private: System::Windows::Forms::TextBox^  vBox1;
	private: System::Windows::Forms::TextBox^  vBox2;
	private: System::Windows::Forms::Timer^  timer1;
	private: System::Windows::Forms::Button^  forceBt;

	private: System::Windows::Forms::Button^  saveBt;
	private: System::Windows::Forms::SaveFileDialog^  saveFileDialog1;
	private: System::Windows::Forms::Button^  loadBt;
	private: System::Windows::Forms::OpenFileDialog^  openFileDialog1;
	private: System::Windows::Forms::Label^  label7;
	private: System::Windows::Forms::TextBox^ addrBox4;
	private: System::Windows::Forms::TextBox^ addrBox5;


	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label9;
	public: System::Windows::Forms::Label^ l4;
	private:
	public: System::Windows::Forms::Label^ l5;
	public: System::Windows::Forms::Button^ statBt4;
	public: System::Windows::Forms::Button^ statBt5;


	private: System::Windows::Forms::CheckBox^ ck1;
	public:
	private: System::Windows::Forms::CheckBox^ ck2;
	private: System::Windows::Forms::CheckBox^ ck3;
	private: System::Windows::Forms::CheckBox^ ck4;
	private: System::Windows::Forms::CheckBox^ ck5;
	private: System::Windows::Forms::TextBox^ vBox3;
	private: System::Windows::Forms::TextBox^ vBox4;
	private: System::Windows::Forms::TextBox^ vBox5;
	private: System::Windows::Forms::Button^ scriptBt1;
	private: System::Windows::Forms::Button^ scriptBt2;
	private: System::Windows::Forms::Button^ scriptBt3;
	private: System::Windows::Forms::Button^ scriptBt4;
	private: System::Windows::Forms::Button^ scriptBt5;
	private: System::Windows::Forms::Button^ recallSetupBt;

	private:
	private: System::ComponentModel::IContainer^ components;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			this->addrBox1 = (gcnew System::Windows::Forms::TextBox());
			this->addrBox2 = (gcnew System::Windows::Forms::TextBox());
			this->addrBox3 = (gcnew System::Windows::Forms::TextBox());
			this->connectBt = (gcnew System::Windows::Forms::Button());
			this->armBt = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->shotbox = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->autoBt = (gcnew System::Windows::Forms::Button());
			this->saveDirBox = (gcnew System::Windows::Forms::TextBox());
			this->saveDirBt = (gcnew System::Windows::Forms::Button());
			this->folderBrowserDialog1 = (gcnew System::Windows::Forms::FolderBrowserDialog());
			this->statBt1 = (gcnew System::Windows::Forms::Button());
			this->statBt2 = (gcnew System::Windows::Forms::Button());
			this->statBt3 = (gcnew System::Windows::Forms::Button());
			this->statBox = (gcnew System::Windows::Forms::TextBox());
			this->l1 = (gcnew System::Windows::Forms::Label());
			this->l2 = (gcnew System::Windows::Forms::Label());
			this->l3 = (gcnew System::Windows::Forms::Label());
			this->vBox1 = (gcnew System::Windows::Forms::TextBox());
			this->vBox2 = (gcnew System::Windows::Forms::TextBox());
			this->timer1 = (gcnew System::Windows::Forms::Timer(this->components));
			this->forceBt = (gcnew System::Windows::Forms::Button());
			this->saveBt = (gcnew System::Windows::Forms::Button());
			this->saveFileDialog1 = (gcnew System::Windows::Forms::SaveFileDialog());
			this->loadBt = (gcnew System::Windows::Forms::Button());
			this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->addrBox4 = (gcnew System::Windows::Forms::TextBox());
			this->addrBox5 = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->l4 = (gcnew System::Windows::Forms::Label());
			this->l5 = (gcnew System::Windows::Forms::Label());
			this->statBt4 = (gcnew System::Windows::Forms::Button());
			this->statBt5 = (gcnew System::Windows::Forms::Button());
			this->ck1 = (gcnew System::Windows::Forms::CheckBox());
			this->ck2 = (gcnew System::Windows::Forms::CheckBox());
			this->ck3 = (gcnew System::Windows::Forms::CheckBox());
			this->ck4 = (gcnew System::Windows::Forms::CheckBox());
			this->ck5 = (gcnew System::Windows::Forms::CheckBox());
			this->vBox3 = (gcnew System::Windows::Forms::TextBox());
			this->vBox4 = (gcnew System::Windows::Forms::TextBox());
			this->vBox5 = (gcnew System::Windows::Forms::TextBox());
			this->scriptBt1 = (gcnew System::Windows::Forms::Button());
			this->scriptBt2 = (gcnew System::Windows::Forms::Button());
			this->scriptBt3 = (gcnew System::Windows::Forms::Button());
			this->scriptBt4 = (gcnew System::Windows::Forms::Button());
			this->scriptBt5 = (gcnew System::Windows::Forms::Button());
			this->recallSetupBt = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// addrBox1
			// 
			this->addrBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->addrBox1->Location = System::Drawing::Point(94, 74);
			this->addrBox1->Name = L"addrBox1";
			this->addrBox1->Size = System::Drawing::Size(241, 22);
			this->addrBox1->TabIndex = 0;
			this->addrBox1->Text = L"TCPIP0::10.150.1.211::inst0::INSTR";
			// 
			// addrBox2
			// 
			this->addrBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->addrBox2->Location = System::Drawing::Point(94, 111);
			this->addrBox2->Name = L"addrBox2";
			this->addrBox2->Size = System::Drawing::Size(241, 22);
			this->addrBox2->TabIndex = 1;
			this->addrBox2->Text = L"TCPIP0::10.150.1.208::inst0::INSTR";
			// 
			// addrBox3
			// 
			this->addrBox3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->addrBox3->Location = System::Drawing::Point(94, 148);
			this->addrBox3->Name = L"addrBox3";
			this->addrBox3->Size = System::Drawing::Size(241, 22);
			this->addrBox3->TabIndex = 2;
			this->addrBox3->Text = L"TCPIP0::10.150.1.209::inst0::INSTR";
			// 
			// connectBt
			// 
			this->connectBt->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->connectBt->Location = System::Drawing::Point(21, 253);
			this->connectBt->Name = L"connectBt";
			this->connectBt->Size = System::Drawing::Size(75, 41);
			this->connectBt->TabIndex = 6;
			this->connectBt->Text = L"Connect";
			this->connectBt->UseVisualStyleBackColor = true;
			this->connectBt->Click += gcnew System::EventHandler(this, &MyForm::connectBt_Click);
			// 
			// armBt
			// 
			this->armBt->BackColor = System::Drawing::Color::Red;
			this->armBt->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->armBt->Location = System::Drawing::Point(256, 253);
			this->armBt->Name = L"armBt";
			this->armBt->Size = System::Drawing::Size(111, 41);
			this->armBt->TabIndex = 8;
			this->armBt->Text = L"Arm";
			this->armBt->UseVisualStyleBackColor = false;
			this->armBt->Click += gcnew System::EventHandler(this, &MyForm::armBt_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(18, 76);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(58, 16);
			this->label1->TabIndex = 9;
			this->label1->Text = L"Scope 1";
			// 
			// shotbox
			// 
			this->shotbox->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->shotbox->Location = System::Drawing::Point(162, 6);
			this->shotbox->Name = L"shotbox";
			this->shotbox->Size = System::Drawing::Size(205, 22);
			this->shotbox->TabIndex = 12;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->Location = System::Drawing::Point(4, 9);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(119, 16);
			this->label4->TabIndex = 13;
			this->label4->Text = L"File Name Header";
			// 
			// autoBt
			// 
			this->autoBt->BackColor = System::Drawing::Color::Red;
			this->autoBt->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->autoBt->Location = System::Drawing::Point(383, 253);
			this->autoBt->Name = L"autoBt";
			this->autoBt->Size = System::Drawing::Size(167, 41);
			this->autoBt->TabIndex = 14;
			this->autoBt->Text = L"Arm  and Auto Save";
			this->autoBt->UseVisualStyleBackColor = false;
			this->autoBt->Click += gcnew System::EventHandler(this, &MyForm::autoBt_Click);
			// 
			// saveDirBox
			// 
			this->saveDirBox->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->saveDirBox->Location = System::Drawing::Point(94, 37);
			this->saveDirBox->Name = L"saveDirBox";
			this->saveDirBox->Size = System::Drawing::Size(783, 22);
			this->saveDirBox->TabIndex = 16;
			// 
			// saveDirBt
			// 
			this->saveDirBt->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->saveDirBt->Location = System::Drawing::Point(369, 5);
			this->saveDirBt->Name = L"saveDirBt";
			this->saveDirBt->Size = System::Drawing::Size(120, 23);
			this->saveDirBt->TabIndex = 17;
			this->saveDirBt->Text = L"Set Save File";
			this->saveDirBt->UseVisualStyleBackColor = true;
			this->saveDirBt->Click += gcnew System::EventHandler(this, &MyForm::saveDirBt_Click);
			// 
			// statBt1
			// 
			this->statBt1->BackColor = System::Drawing::Color::Red;
			this->statBt1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->statBt1->Location = System::Drawing::Point(445, 73);
			this->statBt1->Name = L"statBt1";
			this->statBt1->Size = System::Drawing::Size(84, 25);
			this->statBt1->TabIndex = 18;
			this->statBt1->Text = L"Triggered";
			this->statBt1->UseVisualStyleBackColor = false;
			// 
			// statBt2
			// 
			this->statBt2->BackColor = System::Drawing::Color::Red;
			this->statBt2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->statBt2->Location = System::Drawing::Point(445, 110);
			this->statBt2->Name = L"statBt2";
			this->statBt2->Size = System::Drawing::Size(84, 25);
			this->statBt2->TabIndex = 19;
			this->statBt2->Text = L"Triggered";
			this->statBt2->UseVisualStyleBackColor = false;
			// 
			// statBt3
			// 
			this->statBt3->BackColor = System::Drawing::Color::Red;
			this->statBt3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->statBt3->Location = System::Drawing::Point(445, 147);
			this->statBt3->Name = L"statBt3";
			this->statBt3->Size = System::Drawing::Size(84, 25);
			this->statBt3->TabIndex = 20;
			this->statBt3->Text = L"Triggered";
			this->statBt3->UseVisualStyleBackColor = false;
			// 
			// statBox
			// 
			this->statBox->AcceptsReturn = true;
			this->statBox->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->statBox->Location = System::Drawing::Point(12, 300);
			this->statBox->MaxLength = 1000000;
			this->statBox->Multiline = true;
			this->statBox->Name = L"statBox";
			this->statBox->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
			this->statBox->Size = System::Drawing::Size(870, 54);
			this->statBox->TabIndex = 21;
			// 
			// l1
			// 
			this->l1->AutoSize = true;
			this->l1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->l1->Location = System::Drawing::Point(380, 76);
			this->l1->Name = L"l1";
			this->l1->Size = System::Drawing::Size(45, 16);
			this->l1->TabIndex = 22;
			this->l1->Text = L"Offline";
			// 
			// l2
			// 
			this->l2->AutoSize = true;
			this->l2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->l2->Location = System::Drawing::Point(380, 114);
			this->l2->Name = L"l2";
			this->l2->Size = System::Drawing::Size(45, 16);
			this->l2->TabIndex = 23;
			this->l2->Text = L"Offline";
			// 
			// l3
			// 
			this->l3->AutoSize = true;
			this->l3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->l3->Location = System::Drawing::Point(380, 151);
			this->l3->Name = L"l3";
			this->l3->Size = System::Drawing::Size(45, 16);
			this->l3->TabIndex = 24;
			this->l3->Text = L"Offline";
			// 
			// vBox1
			// 
			this->vBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->vBox1->Location = System::Drawing::Point(670, 74);
			this->vBox1->Name = L"vBox1";
			this->vBox1->Size = System::Drawing::Size(91, 22);
			this->vBox1->TabIndex = 28;
			this->vBox1->Text = L"S1";
			// 
			// vBox2
			// 
			this->vBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->vBox2->Location = System::Drawing::Point(670, 110);
			this->vBox2->Name = L"vBox2";
			this->vBox2->Size = System::Drawing::Size(91, 22);
			this->vBox2->TabIndex = 29;
			this->vBox2->Text = L"S2";
			// 
			// timer1
			// 
			this->timer1->Interval = 1000;
			this->timer1->Tick += gcnew System::EventHandler(this, &MyForm::timer1_Tick);
			// 
			// forceBt
			// 
			this->forceBt->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->forceBt->Location = System::Drawing::Point(767, 253);
			this->forceBt->Name = L"forceBt";
			this->forceBt->Size = System::Drawing::Size(84, 41);
			this->forceBt->TabIndex = 30;
			this->forceBt->Text = L"Force Trig";
			this->forceBt->UseVisualStyleBackColor = true;
			this->forceBt->Click += gcnew System::EventHandler(this, &MyForm::forceBt_Click);
			// 
			// saveBt
			// 
			this->saveBt->BackColor = System::Drawing::SystemColors::Control;
			this->saveBt->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->saveBt->Location = System::Drawing::Point(566, 253);
			this->saveBt->Name = L"saveBt";
			this->saveBt->Size = System::Drawing::Size(111, 41);
			this->saveBt->TabIndex = 31;
			this->saveBt->Text = L"Save Data";
			this->saveBt->UseVisualStyleBackColor = false;
			this->saveBt->Click += gcnew System::EventHandler(this, &MyForm::saveBt_Click);
			// 
			// loadBt
			// 
			this->loadBt->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->loadBt->Location = System::Drawing::Point(495, 5);
			this->loadBt->Name = L"loadBt";
			this->loadBt->Size = System::Drawing::Size(120, 23);
			this->loadBt->TabIndex = 32;
			this->loadBt->Text = L"Load Config";
			this->loadBt->UseVisualStyleBackColor = true;
			this->loadBt->Click += gcnew System::EventHandler(this, &MyForm::loadBt_Click);
			// 
			// openFileDialog1
			// 
			this->openFileDialog1->FileName = L"openFileDialog1";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->Location = System::Drawing::Point(4, 40);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(72, 16);
			this->label7->TabIndex = 33;
			this->label7->Text = L"File Folder";
			// 
			// addrBox4
			// 
			this->addrBox4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->addrBox4->Location = System::Drawing::Point(94, 185);
			this->addrBox4->Name = L"addrBox4";
			this->addrBox4->Size = System::Drawing::Size(241, 22);
			this->addrBox4->TabIndex = 34;
			this->addrBox4->Text = L"TCPIP0::10.150.1.209::inst0::INSTR";
			// 
			// addrBox5
			// 
			this->addrBox5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->addrBox5->Location = System::Drawing::Point(94, 222);
			this->addrBox5->Name = L"addrBox5";
			this->addrBox5->Size = System::Drawing::Size(241, 22);
			this->addrBox5->TabIndex = 35;
			this->addrBox5->Text = L"TCPIP0::10.150.1.209::inst0::INSTR";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->Location = System::Drawing::Point(18, 113);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(58, 16);
			this->label2->TabIndex = 36;
			this->label2->Text = L"Scope 2";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->Location = System::Drawing::Point(18, 151);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(58, 16);
			this->label3->TabIndex = 37;
			this->label3->Text = L"Scope 3";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label8->Location = System::Drawing::Point(18, 188);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(58, 16);
			this->label8->TabIndex = 38;
			this->label8->Text = L"Scope 4";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label9->Location = System::Drawing::Point(18, 225);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(58, 16);
			this->label9->TabIndex = 39;
			this->label9->Text = L"Scope 5";
			// 
			// l4
			// 
			this->l4->AutoSize = true;
			this->l4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->l4->Location = System::Drawing::Point(380, 188);
			this->l4->Name = L"l4";
			this->l4->Size = System::Drawing::Size(45, 16);
			this->l4->TabIndex = 40;
			this->l4->Text = L"Offline";
			// 
			// l5
			// 
			this->l5->AutoSize = true;
			this->l5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->l5->Location = System::Drawing::Point(380, 225);
			this->l5->Name = L"l5";
			this->l5->Size = System::Drawing::Size(45, 16);
			this->l5->TabIndex = 41;
			this->l5->Text = L"Offline";
			// 
			// statBt4
			// 
			this->statBt4->BackColor = System::Drawing::Color::Red;
			this->statBt4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->statBt4->Location = System::Drawing::Point(445, 184);
			this->statBt4->Name = L"statBt4";
			this->statBt4->Size = System::Drawing::Size(84, 25);
			this->statBt4->TabIndex = 42;
			this->statBt4->Text = L"Triggered";
			this->statBt4->UseVisualStyleBackColor = false;
			// 
			// statBt5
			// 
			this->statBt5->BackColor = System::Drawing::Color::Red;
			this->statBt5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->statBt5->Location = System::Drawing::Point(445, 221);
			this->statBt5->Name = L"statBt5";
			this->statBt5->Size = System::Drawing::Size(84, 25);
			this->statBt5->TabIndex = 43;
			this->statBt5->Text = L"Triggered";
			this->statBt5->UseVisualStyleBackColor = false;
			// 
			// ck1
			// 
			this->ck1->AutoSize = true;
			this->ck1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->ck1->Location = System::Drawing::Point(551, 76);
			this->ck1->Name = L"ck1";
			this->ck1->Size = System::Drawing::Size(83, 20);
			this->ck1->TabIndex = 44;
			this->ck1->Text = L"Connect\?";
			this->ck1->UseVisualStyleBackColor = true;
			// 
			// ck2
			// 
			this->ck2->AutoSize = true;
			this->ck2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->ck2->Location = System::Drawing::Point(551, 113);
			this->ck2->Name = L"ck2";
			this->ck2->Size = System::Drawing::Size(83, 20);
			this->ck2->TabIndex = 45;
			this->ck2->Text = L"Connect\?";
			this->ck2->UseVisualStyleBackColor = true;
			// 
			// ck3
			// 
			this->ck3->AutoSize = true;
			this->ck3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->ck3->Location = System::Drawing::Point(551, 150);
			this->ck3->Name = L"ck3";
			this->ck3->Size = System::Drawing::Size(83, 20);
			this->ck3->TabIndex = 46;
			this->ck3->Text = L"Connect\?";
			this->ck3->UseVisualStyleBackColor = true;
			// 
			// ck4
			// 
			this->ck4->AutoSize = true;
			this->ck4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->ck4->Location = System::Drawing::Point(551, 188);
			this->ck4->Name = L"ck4";
			this->ck4->Size = System::Drawing::Size(83, 20);
			this->ck4->TabIndex = 47;
			this->ck4->Text = L"Connect\?";
			this->ck4->UseVisualStyleBackColor = true;
			// 
			// ck5
			// 
			this->ck5->AutoSize = true;
			this->ck5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->ck5->Location = System::Drawing::Point(551, 224);
			this->ck5->Name = L"ck5";
			this->ck5->Size = System::Drawing::Size(83, 20);
			this->ck5->TabIndex = 48;
			this->ck5->Text = L"Connect\?";
			this->ck5->UseVisualStyleBackColor = true;
			// 
			// vBox3
			// 
			this->vBox3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->vBox3->Location = System::Drawing::Point(670, 148);
			this->vBox3->Name = L"vBox3";
			this->vBox3->Size = System::Drawing::Size(91, 22);
			this->vBox3->TabIndex = 49;
			this->vBox3->Text = L"S3";
			// 
			// vBox4
			// 
			this->vBox4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->vBox4->Location = System::Drawing::Point(670, 185);
			this->vBox4->Name = L"vBox4";
			this->vBox4->Size = System::Drawing::Size(91, 22);
			this->vBox4->TabIndex = 50;
			this->vBox4->Text = L"S4";
			// 
			// vBox5
			// 
			this->vBox5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->vBox5->Location = System::Drawing::Point(670, 222);
			this->vBox5->Name = L"vBox5";
			this->vBox5->Size = System::Drawing::Size(91, 22);
			this->vBox5->TabIndex = 51;
			this->vBox5->Text = L"S5";
			// 
			// scriptBt1
			// 
			this->scriptBt1->Location = System::Drawing::Point(767, 74);
			this->scriptBt1->Name = L"scriptBt1";
			this->scriptBt1->Size = System::Drawing::Size(100, 23);
			this->scriptBt1->TabIndex = 52;
			this->scriptBt1->Text = L"Load script";
			this->scriptBt1->UseVisualStyleBackColor = true;
			this->scriptBt1->Click += gcnew System::EventHandler(this, &MyForm::scriptBt1_Click);
			// 
			// scriptBt2
			// 
			this->scriptBt2->Location = System::Drawing::Point(767, 109);
			this->scriptBt2->Name = L"scriptBt2";
			this->scriptBt2->Size = System::Drawing::Size(100, 23);
			this->scriptBt2->TabIndex = 53;
			this->scriptBt2->Text = L"Load script";
			this->scriptBt2->UseVisualStyleBackColor = true;
			this->scriptBt2->Click += gcnew System::EventHandler(this, &MyForm::scriptBt2_Click);
			// 
			// scriptBt3
			// 
			this->scriptBt3->Location = System::Drawing::Point(767, 147);
			this->scriptBt3->Name = L"scriptBt3";
			this->scriptBt3->Size = System::Drawing::Size(100, 23);
			this->scriptBt3->TabIndex = 54;
			this->scriptBt3->Text = L"Load script";
			this->scriptBt3->UseVisualStyleBackColor = true;
			this->scriptBt3->Click += gcnew System::EventHandler(this, &MyForm::scriptBt3_Click);
			// 
			// scriptBt4
			// 
			this->scriptBt4->Location = System::Drawing::Point(767, 186);
			this->scriptBt4->Name = L"scriptBt4";
			this->scriptBt4->Size = System::Drawing::Size(100, 23);
			this->scriptBt4->TabIndex = 55;
			this->scriptBt4->Text = L"Load script";
			this->scriptBt4->UseVisualStyleBackColor = true;
			this->scriptBt4->Click += gcnew System::EventHandler(this, &MyForm::scriptBt4_Click);
			// 
			// scriptBt5
			// 
			this->scriptBt5->Location = System::Drawing::Point(767, 221);
			this->scriptBt5->Name = L"scriptBt5";
			this->scriptBt5->Size = System::Drawing::Size(100, 23);
			this->scriptBt5->TabIndex = 56;
			this->scriptBt5->Text = L"Load script";
			this->scriptBt5->UseVisualStyleBackColor = true;
			this->scriptBt5->Click += gcnew System::EventHandler(this, &MyForm::scriptBt5_Click);
			// 
			// recallSetupBt
			// 
			this->recallSetupBt->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->recallSetupBt->Location = System::Drawing::Point(103, 253);
			this->recallSetupBt->Name = L"recallSetupBt";
			this->recallSetupBt->Size = System::Drawing::Size(147, 41);
			this->recallSetupBt->TabIndex = 57;
			this->recallSetupBt->Text = L"Recall Saved Setup 1";
			this->recallSetupBt->UseVisualStyleBackColor = true;
			this->recallSetupBt->Click += gcnew System::EventHandler(this, &MyForm::recallSetupBt_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(889, 366);
			this->Controls->Add(this->recallSetupBt);
			this->Controls->Add(this->scriptBt5);
			this->Controls->Add(this->scriptBt4);
			this->Controls->Add(this->scriptBt3);
			this->Controls->Add(this->scriptBt2);
			this->Controls->Add(this->scriptBt1);
			this->Controls->Add(this->vBox5);
			this->Controls->Add(this->vBox4);
			this->Controls->Add(this->vBox3);
			this->Controls->Add(this->ck5);
			this->Controls->Add(this->ck4);
			this->Controls->Add(this->ck3);
			this->Controls->Add(this->ck2);
			this->Controls->Add(this->ck1);
			this->Controls->Add(this->statBt5);
			this->Controls->Add(this->statBt4);
			this->Controls->Add(this->l5);
			this->Controls->Add(this->l4);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->addrBox5);
			this->Controls->Add(this->addrBox4);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->loadBt);
			this->Controls->Add(this->saveBt);
			this->Controls->Add(this->forceBt);
			this->Controls->Add(this->vBox2);
			this->Controls->Add(this->vBox1);
			this->Controls->Add(this->l3);
			this->Controls->Add(this->l2);
			this->Controls->Add(this->l1);
			this->Controls->Add(this->statBox);
			this->Controls->Add(this->statBt3);
			this->Controls->Add(this->statBt2);
			this->Controls->Add(this->statBt1);
			this->Controls->Add(this->saveDirBt);
			this->Controls->Add(this->saveDirBox);
			this->Controls->Add(this->autoBt);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->shotbox);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->armBt);
			this->Controls->Add(this->connectBt);
			this->Controls->Add(this->addrBox3);
			this->Controls->Add(this->addrBox2);
			this->Controls->Add(this->addrBox1);
			this->MaximizeBox = false;
			this->Name = L"MyForm";
			this->Text = L"Scope Control";
			this->FormClosing += gcnew System::Windows::Forms::FormClosingEventHandler(this, &MyForm::MyForm_FormClosing);
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
		fakeServer ^fake;
		ViSession *rm1, *rm2, *rm3;
		ViSession *inst1, *inst2, *inst3;
		ViStatus status;
		ViUInt32 retCount, writeCount;
		int s1Connected, s2Connected, s3Connected;
		int s1Armed, s2Armed, s3Armed;
		int autoSave, isDataSaved;
		String ^saveFileNameBase;
		array<Oscope ^> ^os;

	private: System::Void MyForm_Load(System::Object^  sender, System::EventArgs^  e);
	private: System::Void loadBt_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void MyForm_FormClosing(System::Object^  sender, System::Windows::Forms::FormClosingEventArgs^  e);
	private: System::Void saveDirBt_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void connectBt_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void setBt_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void armBt_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void forceBt_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void timer1_Tick(System::Object^  sender, System::EventArgs^  e);
	private: System::Void saveBt_Click(System::Object^  sender, System::EventArgs^  e);
			 void saveData();
	private: System::Void autoBt_Click(System::Object^  sender, System::EventArgs^  e);
			 void btEnabled(bool stat);
			 void loadScript(int iref);

private: System::Void scriptBt1_Click(System::Object^ sender, System::EventArgs^ e);
private: System::Void scriptBt2_Click(System::Object^ sender, System::EventArgs^ e);
private: System::Void scriptBt3_Click(System::Object^ sender, System::EventArgs^ e);
private: System::Void scriptBt4_Click(System::Object^ sender, System::EventArgs^ e);
private: System::Void scriptBt5_Click(System::Object^ sender, System::EventArgs^ e);
private: System::Void recallSetupBt_Click(System::Object^ sender, System::EventArgs^ e);
};
}
