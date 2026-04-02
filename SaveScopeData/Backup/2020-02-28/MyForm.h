#include "visa.h"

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
	private: System::Windows::Forms::Button^  setBt;
	private: System::Windows::Forms::Button^  armBt;
	private: System::Windows::Forms::Label^  label1;
	private: System::Windows::Forms::Label^  label2;
	private: System::Windows::Forms::Label^  label3;
	private: System::Windows::Forms::TextBox^  shotbox;
	private: System::Windows::Forms::Label^  label4;
	private: System::Windows::Forms::Button^  button1;
	private: System::Windows::Forms::TextBox^  saveDirBox;

	private: System::Windows::Forms::Button^  saveDirBt;
	private: System::Windows::Forms::FolderBrowserDialog^  folderBrowserDialog1;
	private: System::Windows::Forms::Button^  statBt1;
	private: System::Windows::Forms::Button^  statBt2;
	private: System::Windows::Forms::Button^  statBt3;
	private: System::Windows::Forms::TextBox^  statBox;
	private: System::Windows::Forms::Label^  l1;
	private: System::Windows::Forms::Label^  l2;
	private: System::Windows::Forms::Label^  l3;
	private: System::Windows::Forms::Label^  label5;
	private: System::Windows::Forms::Label^  label6;
	private: System::Windows::Forms::TextBox^  vBox1;
	private: System::Windows::Forms::TextBox^  vBox2;
	private: System::Windows::Forms::Timer^  timer1;
	private: System::Windows::Forms::Button^  button2;
	private: System::Windows::Forms::Button^  saveBt;
	private: System::Windows::Forms::SaveFileDialog^  saveFileDialog1;
	private: System::ComponentModel::IContainer^  components;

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
			this->setBt = (gcnew System::Windows::Forms::Button());
			this->armBt = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->shotbox = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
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
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->vBox1 = (gcnew System::Windows::Forms::TextBox());
			this->vBox2 = (gcnew System::Windows::Forms::TextBox());
			this->timer1 = (gcnew System::Windows::Forms::Timer(this->components));
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->saveBt = (gcnew System::Windows::Forms::Button());
			this->saveFileDialog1 = (gcnew System::Windows::Forms::SaveFileDialog());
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
			this->addrBox2->Location = System::Drawing::Point(94, 110);
			this->addrBox2->Name = L"addrBox2";
			this->addrBox2->Size = System::Drawing::Size(241, 22);
			this->addrBox2->TabIndex = 1;
			this->addrBox2->Text = L"TCPIP0::10.150.1.208::inst0::INSTR";
			// 
			// addrBox3
			// 
			this->addrBox3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->addrBox3->Location = System::Drawing::Point(94, 146);
			this->addrBox3->Name = L"addrBox3";
			this->addrBox3->Size = System::Drawing::Size(241, 22);
			this->addrBox3->TabIndex = 2;
			this->addrBox3->Text = L"TCPIP0::10.150.1.209::inst0::INSTR";
			// 
			// connectBt
			// 
			this->connectBt->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->connectBt->Location = System::Drawing::Point(7, 190);
			this->connectBt->Name = L"connectBt";
			this->connectBt->Size = System::Drawing::Size(75, 23);
			this->connectBt->TabIndex = 6;
			this->connectBt->Text = L"Connect";
			this->connectBt->UseVisualStyleBackColor = true;
			this->connectBt->Click += gcnew System::EventHandler(this, &MyForm::connectBt_Click);
			// 
			// setBt
			// 
			this->setBt->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->setBt->Location = System::Drawing::Point(94, 190);
			this->setBt->Name = L"setBt";
			this->setBt->Size = System::Drawing::Size(121, 23);
			this->setBt->TabIndex = 7;
			this->setBt->Text = L"Set Scopes";
			this->setBt->UseVisualStyleBackColor = true;
			this->setBt->Click += gcnew System::EventHandler(this, &MyForm::setBt_Click);
			// 
			// armBt
			// 
			this->armBt->BackColor = System::Drawing::Color::Red;
			this->armBt->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->armBt->Location = System::Drawing::Point(244, 181);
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
			this->label1->Location = System::Drawing::Point(4, 76);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(46, 16);
			this->label1->TabIndex = 9;
			this->label1->Text = L"PDV 1";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->Location = System::Drawing::Point(4, 112);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(46, 16);
			this->label2->TabIndex = 10;
			this->label2->Text = L"PDV 2";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->Location = System::Drawing::Point(4, 149);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(79, 16);
			this->label3->TabIndex = 11;
			this->label3->Text = L"Diagnositcs";
			// 
			// shotbox
			// 
			this->shotbox->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->shotbox->Location = System::Drawing::Point(94, 6);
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
			this->label4->Size = System::Drawing::Size(51, 16);
			this->label4->TabIndex = 13;
			this->label4->Text = L"Shot ID";
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::Red;
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button1->Location = System::Drawing::Point(373, 181);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(167, 41);
			this->button1->TabIndex = 14;
			this->button1->Text = L"Arm  and Auto Save";
			this->button1->UseVisualStyleBackColor = false;
			// 
			// saveDirBox
			// 
			this->saveDirBox->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->saveDirBox->Location = System::Drawing::Point(133, 37);
			this->saveDirBox->Name = L"saveDirBox";
			this->saveDirBox->Size = System::Drawing::Size(744, 22);
			this->saveDirBox->TabIndex = 16;
			// 
			// saveDirBt
			// 
			this->saveDirBt->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->saveDirBt->Location = System::Drawing::Point(7, 37);
			this->saveDirBt->Name = L"saveDirBt";
			this->saveDirBt->Size = System::Drawing::Size(120, 23);
			this->saveDirBt->TabIndex = 17;
			this->saveDirBt->Text = L"Set Save Folder";
			this->saveDirBt->UseVisualStyleBackColor = true;
			this->saveDirBt->Click += gcnew System::EventHandler(this, &MyForm::saveDirBt_Click);
			// 
			// statBt1
			// 
			this->statBt1->BackColor = System::Drawing::Color::Red;
			this->statBt1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->statBt1->Location = System::Drawing::Point(445, 72);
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
			this->statBt2->Location = System::Drawing::Point(445, 107);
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
			this->statBt3->Location = System::Drawing::Point(445, 145);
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
			this->statBox->Location = System::Drawing::Point(7, 228);
			this->statBox->MaxLength = 1000000;
			this->statBox->Multiline = true;
			this->statBox->Name = L"statBox";
			this->statBox->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
			this->statBox->Size = System::Drawing::Size(870, 96);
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
			this->l2->Location = System::Drawing::Point(380, 112);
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
			this->l3->Location = System::Drawing::Point(380, 149);
			this->l3->Name = L"l3";
			this->l3->Size = System::Drawing::Size(45, 16);
			this->l3->TabIndex = 24;
			this->l3->Text = L"Offline";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->Location = System::Drawing::Point(570, 77);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(83, 16);
			this->label5->TabIndex = 26;
			this->label5->Text = L"V Scale(mV)";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->Location = System::Drawing::Point(570, 113);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(83, 16);
			this->label6->TabIndex = 27;
			this->label6->Text = L"V Scale(mV)";
			// 
			// vBox1
			// 
			this->vBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->vBox1->Location = System::Drawing::Point(659, 72);
			this->vBox1->Name = L"vBox1";
			this->vBox1->Size = System::Drawing::Size(52, 22);
			this->vBox1->TabIndex = 28;
			this->vBox1->Text = L"150";
			this->vBox1->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
			// 
			// vBox2
			// 
			this->vBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->vBox2->Location = System::Drawing::Point(659, 110);
			this->vBox2->Name = L"vBox2";
			this->vBox2->Size = System::Drawing::Size(52, 22);
			this->vBox2->TabIndex = 29;
			this->vBox2->Text = L"50";
			this->vBox2->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
			// 
			// timer1
			// 
			this->timer1->Interval = 200;
			this->timer1->Tick += gcnew System::EventHandler(this, &MyForm::timer1_Tick);
			// 
			// button2
			// 
			this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button2->Location = System::Drawing::Point(599, 145);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(84, 25);
			this->button2->TabIndex = 30;
			this->button2->Text = L"Force Trig";
			this->button2->UseVisualStyleBackColor = true;
			// 
			// saveBt
			// 
			this->saveBt->BackColor = System::Drawing::SystemColors::Control;
			this->saveBt->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->saveBt->Location = System::Drawing::Point(599, 181);
			this->saveBt->Name = L"saveBt";
			this->saveBt->Size = System::Drawing::Size(111, 41);
			this->saveBt->TabIndex = 31;
			this->saveBt->Text = L"Save Data";
			this->saveBt->UseVisualStyleBackColor = false;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(889, 336);
			this->Controls->Add(this->saveBt);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->vBox2);
			this->Controls->Add(this->vBox1);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->l3);
			this->Controls->Add(this->l2);
			this->Controls->Add(this->l1);
			this->Controls->Add(this->statBox);
			this->Controls->Add(this->statBt3);
			this->Controls->Add(this->statBt2);
			this->Controls->Add(this->statBt1);
			this->Controls->Add(this->saveDirBt);
			this->Controls->Add(this->saveDirBox);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->shotbox);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->armBt);
			this->Controls->Add(this->setBt);
			this->Controls->Add(this->connectBt);
			this->Controls->Add(this->addrBox3);
			this->Controls->Add(this->addrBox2);
			this->Controls->Add(this->addrBox1);
			this->MaximizeBox = false;
			this->Name = L"MyForm";
			this->Text = L"PDV Scope Control";
			this->FormClosing += gcnew System::Windows::Forms::FormClosingEventHandler(this, &MyForm::MyForm_FormClosing);
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
		ViSession *rm1, *rm2, *rm3;
		ViSession *inst1, *inst2, *inst3;
		ViStatus status;
		ViUInt32 retCount, writeCount;
		int s1Connected, s2Connected, s3Connected;
		int s1Armed, s2Armed, s3Armed;
		int autoSave;
		String ^saveFileName;

	private: System::Void MyForm_Load(System::Object^  sender, System::EventArgs^  e);
	private: System::Void MyForm_FormClosing(System::Object^  sender, System::Windows::Forms::FormClosingEventArgs^  e);
	private: System::Void saveDirBt_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void connectBt_Click(System::Object^  sender, System::EventArgs^  e);
			 void writeCmd(ViSession instr, String ^cmd);
			 void writeCmd(ViSession instr, const char cmd);
			 String ^queryCmd(ViSession instr, String ^cmd);
	private: System::Void setBt_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void armBt_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void timer1_Tick(System::Object^  sender, System::EventArgs^  e);
			 void saveData();
};
}
