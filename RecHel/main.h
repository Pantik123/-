#pragma once

#include <map>
#include <string>
#include <vcclr.h>

namespace RecHel {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Collections::Generic;
	using namespace AxAcroPDFLib;






	/// <summary>
	/// Summary for main
	/// </summary>
	public ref class main : public System::Windows::Forms::Form
	{
	public:
		main(void)
		{
			InitializeComponent();
			
			panel1->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &main::Panel_MouseDown);
			panel1->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &main::Panel_MouseMove);
			panel1->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &main::Panel_MouseUp);
			this->Width = 1200;  
			this->Height = 800; 
			// Set the MaximizeBox to false to remove the maximize box.
			this->MaximizeBox = false;

			// Set the MinimizeBox to false to remove the minimize box.
			this->MinimizeBox = false;

			axAcroPDF1->src = "E:/RecHel/txt/AK.pdf";

			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~main()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^  panel1;
	protected:
	private: System::Windows::Forms::Label^  label1;
	private: System::Windows::Forms::PictureBox^  pictureBox1;
	private: System::Windows::Forms::PictureBox^  picture_close;

	private: System::Windows::Forms::Label^  label3;
	private: System::Windows::Forms::Label^  label2;
	private: System::Windows::Forms::Panel^  panel2;
	private: System::Windows::Forms::Label^  label4;

	private: System::Windows::Forms::Button^  button1;
	private: System::Windows::Forms::ComboBox^  comboFig;

	private: System::Windows::Forms::Label^  label5;
	private: System::Windows::Forms::TextBox^  text_dist;
	private: System::Windows::Forms::Label^  label6;
	private: System::Windows::Forms::ComboBox^  comboRes;
	private: System::Windows::Forms::PictureBox^  pictureBox2;
	private: System::Windows::Forms::Panel^  panel3;
	private: System::Windows::Forms::CheckBox^  checkBox1;
	private: System::Windows::Forms::Label^  label7;
	private: System::Windows::Forms::ComboBox^  comboWind;
	private: System::Windows::Forms::RadioButton^  radioButton2;
	private: System::Windows::Forms::RadioButton^  radioButton1;
	private: System::Windows::Forms::Label^  label8;


	private: System::Windows::Forms::Panel^  panel4;
	private: System::Windows::Forms::Label^  label12;
	private: System::Windows::Forms::Label^  label11;
	private: System::Windows::Forms::Label^  label10;
	private: System::Windows::Forms::Label^  label9;
	private: System::Windows::Forms::Panel^  panel5;
	private: AxAcroPDFLib::AxAcroPDF^  axAcroPDF1;
	private: System::Windows::Forms::Label^  label13;
	private: System::Windows::Forms::Label^  label14;







	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^  resources = (gcnew System::ComponentModel::ComponentResourceManager(main::typeid));
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->picture_close = (gcnew System::Windows::Forms::PictureBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->panel5 = (gcnew System::Windows::Forms::Panel());
			this->axAcroPDF1 = (gcnew AxAcroPDFLib::AxAcroPDF());
			this->panel4 = (gcnew System::Windows::Forms::Panel());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->panel3 = (gcnew System::Windows::Forms::Panel());
			this->radioButton2 = (gcnew System::Windows::Forms::RadioButton());
			this->radioButton1 = (gcnew System::Windows::Forms::RadioButton());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->comboWind = (gcnew System::Windows::Forms::ComboBox());
			this->checkBox1 = (gcnew System::Windows::Forms::CheckBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->text_dist = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->comboFig = (gcnew System::Windows::Forms::ComboBox());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->comboRes = (gcnew System::Windows::Forms::ComboBox());
			this->panel1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picture_close))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->panel2->SuspendLayout();
			this->panel5->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->axAcroPDF1))->BeginInit();
			this->panel4->SuspendLayout();
			this->panel3->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			this->SuspendLayout();
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(111)), static_cast<System::Int32>(static_cast<System::Byte>(115)),
				static_cast<System::Int32>(static_cast<System::Byte>(91)));
			this->panel1->Controls->Add(this->label1);
			this->panel1->Controls->Add(this->picture_close);
			this->panel1->Controls->Add(this->label3);
			this->panel1->Controls->Add(this->label2);
			this->panel1->Controls->Add(this->pictureBox1);
			this->panel1->Dock = System::Windows::Forms::DockStyle::Top;
			this->panel1->Location = System::Drawing::Point(0, 0);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(1200, 100);
			this->panel1->TabIndex = 0;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Century Gothic", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->ForeColor = System::Drawing::SystemColors::Control;
			this->label1->Location = System::Drawing::Point(82, 33);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(232, 28);
			this->label1->TabIndex = 1;
			this->label1->Text = L"Помічник рекрута";
			// 
			// picture_close
			// 
			this->picture_close->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->picture_close->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"picture_close.Image")));
			this->picture_close->Location = System::Drawing::Point(1142, 27);
			this->picture_close->Name = L"picture_close";
			this->picture_close->Size = System::Drawing::Size(46, 46);
			this->picture_close->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->picture_close->TabIndex = 1;
			this->picture_close->TabStop = false;
			this->picture_close->Click += gcnew System::EventHandler(this, &main::picture_close_Click);
			this->picture_close->MouseEnter += gcnew System::EventHandler(this, &main::PictureBox_MouseEnter);
			this->picture_close->MouseLeave += gcnew System::EventHandler(this, &main::PictureBox_MouseLeave);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Century Gothic", 16));
			this->label3->ForeColor = System::Drawing::SystemColors::Control;
			this->label3->Location = System::Drawing::Point(934, 33);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(98, 33);
			this->label3->TabIndex = 1;
			this->label3->Text = L"Теорія";
			this->label3->Click += gcnew System::EventHandler(this, &main::label3_Click);
			this->label3->MouseEnter += gcnew System::EventHandler(this, &main::Label_MouseEnter);
			this->label3->MouseLeave += gcnew System::EventHandler(this, &main::Label_MouseLeave);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Century Gothic", 16));
			this->label2->ForeColor = System::Drawing::SystemColors::Control;
			this->label2->Location = System::Drawing::Point(377, 33);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(488, 33);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Визначення точки прицілу для АК-74";
			this->label2->Click += gcnew System::EventHandler(this, &main::label2_Click);
			this->label2->MouseEnter += gcnew System::EventHandler(this, &main::Label_MouseEnter);
			this->label2->MouseLeave += gcnew System::EventHandler(this, &main::Label_MouseLeave);
			// 
			// pictureBox1
			// 
			this->pictureBox1->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(12, 16);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(64, 64);
			this->pictureBox1->TabIndex = 0;
			this->pictureBox1->TabStop = false;
			// 
			// panel2
			// 
			this->panel2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(111)), static_cast<System::Int32>(static_cast<System::Byte>(115)),
				static_cast<System::Int32>(static_cast<System::Byte>(91)));
			this->panel2->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"panel2.BackgroundImage")));
			this->panel2->Controls->Add(this->panel5);
			this->panel2->Controls->Add(this->panel4);
			this->panel2->Controls->Add(this->label8);
			this->panel2->Controls->Add(this->panel3);
			this->panel2->Controls->Add(this->pictureBox2);
			this->panel2->Controls->Add(this->label6);
			this->panel2->Controls->Add(this->comboRes);
			this->panel2->Dock = System::Windows::Forms::DockStyle::Fill;
			this->panel2->Location = System::Drawing::Point(0, 100);
			this->panel2->Margin = System::Windows::Forms::Padding(3, 100, 3, 3);
			this->panel2->Name = L"panel2";
			this->panel2->Padding = System::Windows::Forms::Padding(0, 100, 0, 0);
			this->panel2->RightToLeft = System::Windows::Forms::RightToLeft::No;
			this->panel2->Size = System::Drawing::Size(1200, 700);
			this->panel2->TabIndex = 5;
			// 
			// panel5
			// 
			this->panel5->Controls->Add(this->axAcroPDF1);
			this->panel5->Location = System::Drawing::Point(0, 60);
			this->panel5->Name = L"panel5";
			this->panel5->Size = System::Drawing::Size(1200, 650);
			this->panel5->TabIndex = 2;
			// 
			// axAcroPDF1
			// 
			this->axAcroPDF1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->axAcroPDF1->Enabled = true;
			this->axAcroPDF1->Location = System::Drawing::Point(0, 0);
			this->axAcroPDF1->Name = L"axAcroPDF1";
			this->axAcroPDF1->OcxState = (cli::safe_cast<System::Windows::Forms::AxHost::State^>(resources->GetObject(L"axAcroPDF1.OcxState")));
			this->axAcroPDF1->Size = System::Drawing::Size(1200, 650);
			this->axAcroPDF1->TabIndex = 0;
			// 
			// panel4
			// 
			this->panel4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(153)), static_cast<System::Int32>(static_cast<System::Byte>(148)),
				static_cast<System::Int32>(static_cast<System::Byte>(129)));
			this->panel4->Controls->Add(this->label14);
			this->panel4->Controls->Add(this->label12);
			this->panel4->Controls->Add(this->label13);
			this->panel4->Controls->Add(this->label11);
			this->panel4->Controls->Add(this->label10);
			this->panel4->Controls->Add(this->label9);
			this->panel4->Location = System::Drawing::Point(0, 0);
			this->panel4->Name = L"panel4";
			this->panel4->Size = System::Drawing::Size(1200, 60);
			this->panel4->TabIndex = 0;
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->Font = (gcnew System::Drawing::Font(L"Century Gothic", 14));
			this->label14->ForeColor = System::Drawing::SystemColors::Control;
			this->label14->Location = System::Drawing::Point(679, 17);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(248, 30);
			this->label14->TabIndex = 2;
			this->label14->Text = L"Визначення відстані";
			this->label14->Click += gcnew System::EventHandler(this, &main::label14_Click);
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Font = (gcnew System::Drawing::Font(L"Century Gothic", 14));
			this->label12->ForeColor = System::Drawing::SystemColors::Control;
			this->label12->Location = System::Drawing::Point(936, 17);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(252, 30);
			this->label12->TabIndex = 1;
			this->label12->Text = L"Точка прицілювання";
			this->label12->Click += gcnew System::EventHandler(this, &main::label12_Click);
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->Font = (gcnew System::Drawing::Font(L"Century Gothic", 14));
			this->label13->ForeColor = System::Drawing::SystemColors::Control;
			this->label13->Location = System::Drawing::Point(556, 17);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(71, 30);
			this->label13->TabIndex = 1;
			this->label13->Text = L"Міни";
			this->label13->Click += gcnew System::EventHandler(this, &main::label13_Click);
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Font = (gcnew System::Drawing::Font(L"Century Gothic", 14));
			this->label11->ForeColor = System::Drawing::SystemColors::Control;
			this->label11->Location = System::Drawing::Point(352, 17);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(173, 30);
			this->label11->TabIndex = 1;
			this->label11->Text = L"Орієнтування";
			this->label11->Click += gcnew System::EventHandler(this, &main::label11_Click);
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Font = (gcnew System::Drawing::Font(L"Century Gothic", 14));
			this->label10->ForeColor = System::Drawing::SystemColors::Control;
			this->label10->Location = System::Drawing::Point(136, 15);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(178, 30);
			this->label10->TabIndex = 1;
			this->label10->Text = L"Фортифікації";
			this->label10->Click += gcnew System::EventHandler(this, &main::label10_Click);
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Century Gothic", 14));
			this->label9->ForeColor = System::Drawing::SystemColors::Control;
			this->label9->Location = System::Drawing::Point(12, 15);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(129, 30);
			this->label9->TabIndex = 1;
			this->label9->Text = L"ТТХ АК-74 ";
			this->label9->Click += gcnew System::EventHandler(this, &main::label9_Click);
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(-3, 515);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(46, 17);
			this->label8->TabIndex = 10;
			this->label8->Text = L"label8";
			// 
			// panel3
			// 
			this->panel3->BackColor = System::Drawing::Color::Silver;
			this->panel3->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->panel3->Controls->Add(this->radioButton2);
			this->panel3->Controls->Add(this->radioButton1);
			this->panel3->Controls->Add(this->label7);
			this->panel3->Controls->Add(this->comboWind);
			this->panel3->Controls->Add(this->checkBox1);
			this->panel3->Controls->Add(this->button1);
			this->panel3->Controls->Add(this->label4);
			this->panel3->Controls->Add(this->text_dist);
			this->panel3->Controls->Add(this->label5);
			this->panel3->Controls->Add(this->comboFig);
			this->panel3->Location = System::Drawing::Point(24, 23);
			this->panel3->Name = L"panel3";
			this->panel3->Size = System::Drawing::Size(468, 641);
			this->panel3->TabIndex = 1;
			// 
			// radioButton2
			// 
			this->radioButton2->AutoSize = true;
			this->radioButton2->Enabled = false;
			this->radioButton2->Font = (gcnew System::Drawing::Font(L"Century Gothic", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->radioButton2->ForeColor = System::Drawing::Color::Snow;
			this->radioButton2->Location = System::Drawing::Point(164, 377);
			this->radioButton2->Name = L"radioButton2";
			this->radioButton2->Size = System::Drawing::Size(157, 27);
			this->radioButton2->TabIndex = 9;
			this->radioButton2->TabStop = true;
			this->radioButton2->Text = L"Вітер зправа";
			this->radioButton2->UseVisualStyleBackColor = true;
			this->radioButton2->Visible = false;
			// 
			// radioButton1
			// 
			this->radioButton1->AutoSize = true;
			this->radioButton1->Checked = true;
			this->radioButton1->Enabled = false;
			this->radioButton1->Font = (gcnew System::Drawing::Font(L"Century Gothic", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->radioButton1->ForeColor = System::Drawing::Color::Snow;
			this->radioButton1->Location = System::Drawing::Point(28, 377);
			this->radioButton1->Name = L"radioButton1";
			this->radioButton1->Size = System::Drawing::Size(131, 27);
			this->radioButton1->TabIndex = 9;
			this->radioButton1->TabStop = true;
			this->radioButton1->Text = L"Вітер зліва";
			this->radioButton1->UseVisualStyleBackColor = true;
			this->radioButton1->Visible = false;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->BackColor = System::Drawing::Color::Transparent;
			this->label7->Enabled = false;
			this->label7->Font = (gcnew System::Drawing::Font(L"Century Gothic", 15, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label7->ForeColor = System::Drawing::Color::Ivory;
			this->label7->Location = System::Drawing::Point(23, 286);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(252, 29);
			this->label7->TabIndex = 8;
			this->label7->Text = L"Виберіть тип вітру:";
			this->label7->Visible = false;
			// 
			// comboWind
			// 
			this->comboWind->BackColor = System::Drawing::SystemColors::Control;
			this->comboWind->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->comboWind->Enabled = false;
			this->comboWind->Font = (gcnew System::Drawing::Font(L"Century Gothic", 16));
			this->comboWind->FormattingEnabled = true;
			this->comboWind->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"Помірний", L"Сильний", L"Слабкий" });
			this->comboWind->Location = System::Drawing::Point(28, 320);
			this->comboWind->Name = L"comboWind";
			this->comboWind->Size = System::Drawing::Size(293, 41);
			this->comboWind->TabIndex = 7;
			this->comboWind->Visible = false;
			// 
			// checkBox1
			// 
			this->checkBox1->AutoSize = true;
			this->checkBox1->Font = (gcnew System::Drawing::Font(L"Century Gothic", 12));
			this->checkBox1->ForeColor = System::Drawing::Color::Snow;
			this->checkBox1->Location = System::Drawing::Point(32, 242);
			this->checkBox1->Name = L"checkBox1";
			this->checkBox1->Size = System::Drawing::Size(407, 27);
			this->checkBox1->TabIndex = 6;
			this->checkBox1->Text = L"Враховувати попраку на бічний  вітер";
			this->checkBox1->UseVisualStyleBackColor = true;
			this->checkBox1->CheckedChanged += gcnew System::EventHandler(this, &main::checkBox1_CheckedChanged);
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::DimGray;
			this->button1->Font = (gcnew System::Drawing::Font(L"Century Gothic", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button1->ForeColor = System::Drawing::Color::Ivory;
			this->button1->Location = System::Drawing::Point(28, 557);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(221, 55);
			this->button1->TabIndex = 5;
			this->button1->Text = L"Визначити";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &main::button1_Click);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->BackColor = System::Drawing::Color::Transparent;
			this->label4->Font = (gcnew System::Drawing::Font(L"Century Gothic", 15, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->ForeColor = System::Drawing::Color::Ivory;
			this->label4->Location = System::Drawing::Point(27, 38);
			this->label4->Margin = System::Windows::Forms::Padding(0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(377, 29);
			this->label4->TabIndex = 0;
			this->label4->Text = L"Введіть відстань до цілі(у м):";
			// 
			// text_dist
			// 
			this->text_dist->BackColor = System::Drawing::SystemColors::Control;
			this->text_dist->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->text_dist->Font = (gcnew System::Drawing::Font(L"Century Gothic", 16));
			this->text_dist->Location = System::Drawing::Point(28, 77);
			this->text_dist->Margin = System::Windows::Forms::Padding(0, 3, 0, 3);
			this->text_dist->Name = L"text_dist";
			this->text_dist->Size = System::Drawing::Size(293, 33);
			this->text_dist->TabIndex = 0;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::Transparent;
			this->label5->Font = (gcnew System::Drawing::Font(L"Century Gothic", 15, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->ForeColor = System::Drawing::Color::Ivory;
			this->label5->Location = System::Drawing::Point(27, 144);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(226, 29);
			this->label5->TabIndex = 0;
			this->label5->Text = L"Виберіть фігуру:";
			// 
			// comboFig
			// 
			this->comboFig->BackColor = System::Drawing::SystemColors::Control;
			this->comboFig->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->comboFig->Font = (gcnew System::Drawing::Font(L"Century Gothic", 16));
			this->comboFig->FormattingEnabled = true;
			this->comboFig->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"Грудна", L"Поясна", L"Ростова" });
			this->comboFig->Location = System::Drawing::Point(28, 184);
			this->comboFig->Name = L"comboFig";
			this->comboFig->Size = System::Drawing::Size(293, 41);
			this->comboFig->TabIndex = 0;
			this->comboFig->SelectedIndexChanged += gcnew System::EventHandler(this, &main::comboFig_SelectedIndexChanged);
			// 
			// pictureBox2
			// 
			this->pictureBox2->BackColor = System::Drawing::Color::Silver;
			this->pictureBox2->Location = System::Drawing::Point(536, 64);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(600, 600);
			this->pictureBox2->TabIndex = 9;
			this->pictureBox2->TabStop = false;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(152)), static_cast<System::Int32>(static_cast<System::Byte>(157)),
				static_cast<System::Int32>(static_cast<System::Byte>(128)));
			this->label6->Font = (gcnew System::Drawing::Font(L"Century Gothic", 15, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label6->ForeColor = System::Drawing::Color::Ivory;
			this->label6->Location = System::Drawing::Point(531, 23);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(161, 29);
			this->label6->TabIndex = 1;
			this->label6->Text = L"Результати:";
			// 
			// comboRes
			// 
			this->comboRes->BackColor = System::Drawing::SystemColors::Control;
			this->comboRes->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->comboRes->Font = (gcnew System::Drawing::Font(L"Century Gothic", 16));
			this->comboRes->FormattingEnabled = true;
			this->comboRes->Location = System::Drawing::Point(761, 17);
			this->comboRes->Name = L"comboRes";
			this->comboRes->Size = System::Drawing::Size(375, 41);
			this->comboRes->TabIndex = 1;
			this->comboRes->SelectedIndexChanged += gcnew System::EventHandler(this, &main::comboRes_SelectedIndexChanged);
			// 
			// main
			// 
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::None;
			this->ClientSize = System::Drawing::Size(1200, 800);
			this->Controls->Add(this->panel2);
			this->Controls->Add(this->panel1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->MaximizeBox = false;
			this->MinimizeBox = false;
			this->Name = L"main";
			this->Text = L"main";
			this->WindowState = System::Windows::Forms::FormWindowState::Minimized;
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picture_close))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->panel2->ResumeLayout(false);
			this->panel2->PerformLayout();
			this->panel5->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->axAcroPDF1))->EndInit();
			this->panel4->ResumeLayout(false);
			this->panel4->PerformLayout();
			this->panel3->ResumeLayout(false);
			this->panel3->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: 
		
	void HideAllControls(Control^ panel)
	{
		panel->Enabled = false;
		panel->Visible = false;
	
	}

	private:
		void ShowAllControls(Control^ panel)
		{
			panel->Enabled = true;
			panel->Visible = true;
			for each (Control^ control in panel->Controls)
			{
				control->Enabled = true;
				control->Visible = true;

				
			}

			
		}


	private:
		System::Void picture_close_Click(System::Object^ sender, System::EventArgs^ e)
		{
			
			this->Close();
		}
		private:
			System::Void PictureBox_MouseEnter(System::Object^ sender, System::EventArgs^ e)
			{
				
				this->picture_close->Cursor = Cursors::Hand;
			}

			System::Void PictureBox_MouseLeave(System::Object^ sender, System::EventArgs^ e)
			{
				
				this->picture_close->Cursor = Cursors::Default;
			}
		private:
			System::Void Label_MouseEnter(System::Object^ sender, System::EventArgs^ e)
			{
				
				Label^ label = dynamic_cast<Label^>(sender);
				if (label != nullptr)
				{
					label->Cursor = Cursors::Hand;
					
				}
			}

			System::Void Label_MouseLeave(System::Object^ sender, System::EventArgs^ e)
			{
				
				Label^ label = dynamic_cast<Label^>(sender);
				if (label != nullptr)
				{
					label->Cursor = Cursors::Default;
				}
			}
		private:
			bool dragging = false;
			Point offset;

			void Panel_MouseDown(Object^ sender, MouseEventArgs^ e)
			{
				dragging = true;
				offset = Point(e->X, e->Y);
			}

			void Panel_MouseMove(Object^ sender, MouseEventArgs^ e)
			{
				if (dragging)
				{
					Point currentScreenPos = PointToScreen(Point(e->X, e->Y));
					Location = Point(currentScreenPos.X - offset.X, currentScreenPos.Y - offset.Y);
				}
			}

			void Panel_MouseUp(Object^ sender, MouseEventArgs^ e)
			{
				dragging = false;
			}
	private:
		

		Label^ lastClickedLabel = nullptr;
		


		void SetLabelFontBold(Label^ label)
		{
			System::Drawing::Font^ currentFont = label->Font;
			System::Drawing::Font^ newFont = gcnew System::Drawing::Font(currentFont->FontFamily, currentFont->Size, currentFont->Style | FontStyle::Bold);
			label->Font = newFont;
		}

		void SetLabelFontRegular(Label^ label)
		{
			System::Drawing::Font^ currentFont = label->Font;
			System::Drawing::Font^ newFont = gcnew System::Drawing::Font(currentFont, currentFont->Style & ~FontStyle::Bold);
			label->Font = newFont;
		}

		void CommonLabelClickHandler(Object^ sender, EventArgs^ e)
		{
			Label^ label = dynamic_cast<Label^>(sender);
			if (label != nullptr)
			{
				if (label != label2 && label != label3) 
				{
					if (lastClickedLabel != nullptr)
					{
						SetLabelFontRegular(lastClickedLabel);
					}

					SetLabelFontBold(label);
					lastClickedLabel = label;
				}
			}
		}


	private: System::Void label3_Click(System::Object^  sender, System::EventArgs^  e) {

		ShowAllControls(panel4);
		ShowAllControls(panel5);
		
	}
	
			

private: System::Void button1_Click(System::Object^  sender, System::EventArgs^  e) {


	Dictionary<int, List<Dictionary<int, int>^>^>^ pairs = gcnew Dictionary<int, List<Dictionary<int, int>^>^>();

	Dictionary<int, int>^ d50_1 = gcnew Dictionary<int, int>();
	d50_1->Add(1, 0);
	Dictionary<int, int>^ d50_2 = gcnew Dictionary<int, int>();
	d50_2->Add(2, 3);
	Dictionary<int, int>^ d50_3 = gcnew Dictionary<int, int>();
	d50_3->Add(3, 6);
	Dictionary<int, int>^ d50_4 = gcnew Dictionary<int, int>();
	d50_4->Add(4, 11);
	Dictionary<int, int>^ d50_5 = gcnew Dictionary<int, int>();
	d50_5->Add(5, 18);

	Dictionary<int, int>^ d100_1 = gcnew Dictionary<int, int>();
	d100_1->Add(1, 0);
	Dictionary<int, int>^ d100_2 = gcnew Dictionary<int, int>();
	d100_2->Add(2, 5);
	Dictionary<int, int>^ d100_3 = gcnew Dictionary<int, int>();
	d100_3->Add(3, 13);
	Dictionary<int, int>^ d100_4 = gcnew Dictionary<int, int>();
	d100_4->Add(4, 24);
	Dictionary<int, int>^ d100_5 = gcnew Dictionary<int, int>();
	d100_5->Add(5, 37);

	Dictionary<int, int>^ d150_1 = gcnew Dictionary<int, int>();
	d150_1->Add(1, -3);
	Dictionary<int, int>^ d150_2 = gcnew Dictionary<int, int>();
	d150_2->Add(2, 5);
	Dictionary<int, int>^ d150_3 = gcnew Dictionary<int, int>();
	d150_3->Add(3, 17);
	Dictionary<int, int>^ d150_4 = gcnew Dictionary<int, int>();
	d150_4->Add(4, 33);
	Dictionary<int, int>^ d150_5 = gcnew Dictionary<int, int>();
	d150_5->Add(5, 53);

	Dictionary<int, int>^ d200_1 = gcnew Dictionary<int, int>();
	d200_1->Add(1, -10);
	Dictionary<int, int>^ d200_2 = gcnew Dictionary<int, int>();
	d200_2->Add(2, 0);
	Dictionary<int, int>^ d200_3 = gcnew Dictionary<int, int>();
	d200_3->Add(3, 16);
	Dictionary<int, int>^ d200_4 = gcnew Dictionary<int, int>();
	d200_4->Add(4, 38);
	Dictionary<int, int>^ d200_5 = gcnew Dictionary<int, int>();
	d200_5->Add(5, 64);


	Dictionary<int, int>^ d250_2 = gcnew Dictionary<int, int>();
	d250_2->Add(2, -10);
	Dictionary<int, int>^ d250_3 = gcnew Dictionary<int, int>();
	d250_3->Add(3, 11);
	Dictionary<int, int>^ d250_4 = gcnew Dictionary<int, int>();
	d250_4->Add(4, 37);
	Dictionary<int, int>^ d250_5 = gcnew Dictionary<int, int>();
	d250_5->Add(5, 70);

	Dictionary<int, int>^ d300_2 = gcnew Dictionary<int, int>();
	d300_2->Add(2, -25);
	Dictionary<int, int>^ d300_3 = gcnew Dictionary<int, int>();
	d300_3->Add(3, 0);
	Dictionary<int, int>^ d300_4 = gcnew Dictionary<int, int>();
	d300_4->Add(4, 32);
	Dictionary<int, int>^ d300_5 = gcnew Dictionary<int, int>();
	d300_5->Add(5, 71);


	Dictionary<int, int>^ d350_3 = gcnew Dictionary<int, int>();
	d350_3->Add(3, -17);
	Dictionary<int, int>^ d350_4 = gcnew Dictionary<int, int>();
	d350_4->Add(4, 20);
	Dictionary<int, int>^ d350_5 = gcnew Dictionary<int, int>();
	d350_5->Add(5, 65);

	Dictionary<int, int>^ d400_3 = gcnew Dictionary<int, int>();
	d400_3->Add(3, -43);
	Dictionary<int, int>^ d400_4 = gcnew Dictionary<int, int>();
	d400_4->Add(4, 0);
	Dictionary<int, int>^ d400_5 = gcnew Dictionary<int, int>();
	d400_5->Add(5, 52);

	
	Dictionary<int, int>^ d450_4 = gcnew Dictionary<int, int>();
	d450_4->Add(4, -27);
	Dictionary<int, int>^ d450_5 = gcnew Dictionary<int, int>();
	d450_5->Add(5, 31);

	Dictionary<int, int>^ d500_4 = gcnew Dictionary<int, int>();
	d500_4->Add(4, -65);
	Dictionary<int, int>^ d500_5 = gcnew Dictionary<int, int>();
	d500_5->Add(5, 0);

	// Неефект.  
	Dictionary<int, int>^ d550_5 = gcnew Dictionary<int, int>();
	d550_5->Add(5, -42);

	Dictionary<int, int>^ d600_5 = gcnew Dictionary<int, int>();
	d600_5->Add(4, -98);
	Dictionary<int, int>^ d600_6 = gcnew Dictionary<int, int>();
	d600_6->Add(6, 0);
	Dictionary<int, int>^ d600_7 = gcnew Dictionary<int, int>();
	d600_7->Add(7, 130);

	Dictionary<int, int>^ d700_6 = gcnew Dictionary<int, int>();
	d700_6->Add(6, -150);
	Dictionary<int, int>^ d700_7 = gcnew Dictionary<int, int>();
	d700_7->Add(7, 0);
	Dictionary<int, int>^ d700_8 = gcnew Dictionary<int, int>();
	d700_8->Add(7, 190);




	List<Dictionary<int, int>^>^ d50List = gcnew List<Dictionary<int, int>^>();
	d50List->Add(d50_1);
	d50List->Add(d50_2);
	d50List->Add(d50_3);
	d50List->Add(d50_4);


	pairs->Add(50, d50List);

	List<Dictionary<int, int>^>^ d100List = gcnew List<Dictionary<int, int>^>();
	d100List->Add(d100_1);
	d100List->Add(d100_2);
	d100List->Add(d100_3);
	d100List->Add(d100_4);


	pairs->Add(100, d100List);

	List<Dictionary<int, int>^>^ d150List = gcnew List<Dictionary<int, int>^>();
	d150List->Add(d150_1);
	d150List->Add(d150_2);
	d150List->Add(d150_3);
	d150List->Add(d150_4);


	pairs->Add(150, d150List);

	List<Dictionary<int, int>^>^ d200List = gcnew List<Dictionary<int, int>^>();
	d200List->Add(d200_1);
	d200List->Add(d200_2);
	d200List->Add(d200_3);
	d200List->Add(d200_4);


	pairs->Add(200, d200List);

	List<Dictionary<int, int>^>^ d250List = gcnew List<Dictionary<int, int>^>();
	d250List->Add(d250_2);
	d250List->Add(d250_3);
	d250List->Add(d250_4);


	pairs->Add(250, d250List);

	List<Dictionary<int, int>^>^ d300List = gcnew List<Dictionary<int, int>^>();
	d300List->Add(d300_2);
	d300List->Add(d300_3);
	d300List->Add(d300_4);
	

	pairs->Add(300, d300List);

	List<Dictionary<int, int>^>^ d350List = gcnew List<Dictionary<int, int>^>();
	d350List->Add(d350_3);
	d350List->Add(d350_4);
	d350List->Add(d350_5);

	pairs->Add(350, d350List);

	List<Dictionary<int, int>^>^ d400List = gcnew List<Dictionary<int, int>^>();
	d400List->Add(d400_3);
	d400List->Add(d400_4);
	d400List->Add(d400_5);

	pairs->Add(400, d400List);

	List<Dictionary<int, int>^>^ d450List = gcnew List<Dictionary<int, int>^>();
	d450List->Add(d450_4);
	d450List->Add(d450_5);

	pairs->Add(450, d450List);


	List<Dictionary<int, int>^>^ d500List = gcnew List<Dictionary<int, int>^>();
	d500List->Add(d500_4);
	d500List->Add(d500_5);

	pairs->Add(500, d500List);

	/*List<Dictionary<int, int>^>^ d600List = gcnew List<Dictionary<int, int>^>();
	d600List->Add(d600_5);
	d600List->Add(d600_6);
	d600List->Add(d600_7);

	pairs->Add(600, d600List);

	List<Dictionary<int, int>^>^ d700List = gcnew List<Dictionary<int, int>^>();
	d700List->Add(d700_8);
	d700List->Add(d700_6);
	d700List->Add(d700_7);

	pairs->Add(700, d700List);*/




	System::String^ data_d = text_dist->Text;
	int distns = System::Convert::ToInt32(data_d);

	comboRes->Items->Clear();

	int o = distns % 50;


	if (o > 25) distns += (50 - o);

	else distns -= o;

		if (distns < 0) {
			MessageBox::Show("Відстань від’ємною бути не може!");
		}
		else if (distns > 525) {
			MessageBox::Show("На такій відстані вогонь буде неефективним!");
		}
		else if (comboFig->SelectedIndex == -1) {
			MessageBox::Show("Виберіть фігуру!");
		}
		else {
			if (pairs->ContainsKey(50))
			{
				List<Dictionary<int, int>^>^ subList = pairs[distns];
				for each (Dictionary<int, int>^ subDictionary in subList)
				{
					for each (KeyValuePair<int, int>^ kvp in subDictionary)
					{
						int key = kvp->Key;
						int value = kvp->Value;
						comboRes->Items->Add("Приціл " + key + " Зміщення(в см):  " + value);
					}
				}
				comboRes->SelectedIndex = 0;
			}
		}
}
private: System::Void comboRes_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
	
	Dictionary<String^, int>^ keyValuePairs = gcnew Dictionary<String^, int>();
	keyValuePairs->Add("Грудна", 50);
	keyValuePairs->Add("Ростова", 150);
	keyValuePairs->Add("Поясна", 100);

	String^ selectedItem = comboFig->SelectedItem->ToString();
	int selectedValue = keyValuePairs[selectedItem];

	System::Drawing::Image^ largeImage = Image::FromFile("E:/RecHel/fig/poyas_h.png");
	int heightFig = 300;
	int weightFig = 300;

	double popBik = 0;

	if (checkBox1->Checked) {
		Dictionary<String^, int>^ windPairs = gcnew Dictionary<String^, int>();
		windPairs->Add("Помірний", 1);
		windPairs->Add("Сильний", 2);
		windPairs->Add("Слабкий", 0.5);

		String^ selectedWind = comboWind->SelectedItem->ToString();
		int wind = windPairs[selectedWind];

		/*String^ selWind = static_cast<String^>(comboRes->Items[comboRes->Items->Count - 1]);
		int pr = System::Int32::Parse(selWind->Substring(7, 9));*/

		int pr = System::Int32::Parse(text_dist->Text) / 100;

		if (pr >= 3) { popBik = ((pr - 2) / 2.) * wind; }

		if (radioButton1->Checked)
		{
			popBik *= -1;
		}

	}
		

	// Определение новых размеров увеличенного изображения
	int newWidth = largeImage->Width;
	int newHeight = largeImage->Height;

	

	if (selectedValue == 50) {
		// Загрузка первой большой картинки
		if ((popBik > 1 || popBik < -1)) { largeImage = System::Drawing::Image::FromFile("E:/RecHel/fig/grud_s.png"); weightFig = 150; heightFig = 150;		}
		else largeImage = System::Drawing::Image::FromFile("E:/RecHel/fig/grud_h.png");
		
		

	}
	else if (selectedValue == 100) {
		// Загрузка первой большой картинки
		largeImage = System::Drawing::Image::FromFile("E:/RecHel/fig/poyas_h.png");
		weightFig = 168;

	}
	else {
		largeImage = System::Drawing::Image::FromFile("E:/RecHel/fig/rost_h.png");
		weightFig = 116;
	}

	

	

	// Смещение в сантиметрах
	String^ selectedText = static_cast<String^>(comboRes->SelectedItem);
	int offsetInCentimeters = System::Int32::Parse(selectedText->Substring(selectedText->Length - 3));
	
	
	

	

	// Загрузка второй меньшей картинки
	System::Drawing::Image^ smallImage = System::Drawing::Image::FromFile("E:/RecHel/fig/myspn.png");

	// Создание объекта Bitmap для общего изображения
	System::Drawing::Bitmap^ combinedImage = gcnew System::Drawing::Bitmap(largeImage->Width, largeImage->Height);

	// Создание объекта Graphics для комбинированного изображения
	System::Drawing::Graphics^ graphics = System::Drawing::Graphics::FromImage(combinedImage);

	// Рисование первой большой картинки
	graphics->DrawImage(largeImage, 0, 0, newWidth, newHeight);


	// Увеличение маленького изображения в два раза
	int scaledWidth = smallImage->Width;
	int scaledHeight = smallImage->Height;

	// Вычисление координат верхнего края маленького изображения
	int centerX = ((newWidth) - scaledWidth) / 2 + (weightFig * popBik);

	float pictureBoxHeightInPixels = (pictureBox2->Height); // Получение высоты PictureBox в пикселях
	float pixelsPerCentimeter = heightFig / selectedValue;
	
	
	int offsetInPixels = static_cast<int>((offsetInCentimeters) * pixelsPerCentimeter); // Преобразование смещения в пиксели

	// Вычисление нового значения centerY с учетом смещения
	int centerY = (600 - scaledHeight) / 2 + scaledHeight / 2 + offsetInPixels;

	if (offsetInCentimeters > 50 && selectedValue == 50) { centerY -= 25 * pixelsPerCentimeter; }
	if (offsetInCentimeters < -50 && selectedValue == 50) { centerY += 25 * pixelsPerCentimeter; }

	// Рисование увеличенного маленького изображения
	graphics->DrawImage(smallImage, centerX, centerY, scaledWidth, scaledHeight);


	// Освобождение ресурсов
	delete graphics;

	// Отображение комбинированного изображения в PictureBox
	pictureBox2->Image = combinedImage;
}
private: System::Void pictureBox2_Click(System::Object^  sender, System::EventArgs^  e) {
}
private: System::Void comboFig_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e) {
}
private: System::Void checkBox1_CheckedChanged(System::Object^  sender, System::EventArgs^  e) {
	if (checkBox1->Checked)
	{
		// Чекбокс выбран, показываем элемент
		label7->Visible = true;
		label7->Enabled = true;

		comboWind->Visible = true;
		comboWind->Enabled = true;

		radioButton1->Visible = true;
		radioButton1->Enabled = true;

		radioButton2->Visible = true;
		radioButton2->Enabled = true;
	}
	else
	{
		// Чекбокс не выбран, скрываем элемент
		label7->Visible = false;
		label7->Enabled = false;

		comboWind->Visible = false;
		comboWind->Enabled = false;

		radioButton1->Visible = false;
		radioButton1->Enabled = false;

		radioButton2->Visible = false;
		radioButton2->Enabled = false;
		
	}
}


private: System::Void label2_Click(System::Object^  sender, System::EventArgs^  e) {
	//HideAllControls(panel4);
	//HideAllControls(panel5);

	/*if ((panel4->Enabled & panel4->Visible)&(panel5->Enabled & panel5->Visible)) {
		HideAllControls(panel4);
		HideAllControls(panel5);
	}
	else {
		ShowAllControls(panel2);
	}*/

	HideAllControls(panel4);
	HideAllControls(panel5);
	//ShowAllControls(panel2);
}
	





private: System::Void label9_Click(System::Object^  sender, System::EventArgs^  e) {
	axAcroPDF1->src = "E:/RecHel/txt/AK.pdf";
}
private: System::Void label10_Click(System::Object^  sender, System::EventArgs^  e) {
	axAcroPDF1->src = "E:/RecHel/txt/okop.pdf";
}
private: System::Void label12_Click(System::Object^  sender, System::EventArgs^  e) {
	axAcroPDF1->src = "E:/RecHel/txt/ZOOM.pdf";
	
}
private: System::Void label13_Click(System::Object^  sender, System::EventArgs^  e) {
	axAcroPDF1->src = "E:/RecHel/txt/mine.pdf";
}
private: System::Void label11_Click(System::Object^  sender, System::EventArgs^  e) {
	axAcroPDF1->src = "E:/RecHel/txt/orient.pdf";

}
private: System::Void label14_Click(System::Object^  sender, System::EventArgs^  e) {
	axAcroPDF1->src = "E:/RecHel/txt/dist.pdf";
}
};
}
