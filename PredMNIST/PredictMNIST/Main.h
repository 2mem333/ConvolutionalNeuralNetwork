#pragma once
#include <iostream>
#include <algorithm>
#include "neuronStruct.h"
#include "predictFunctions.h"
#include "CNN.h"

namespace PredictMNIST {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for Main
	/// </summary>
	public ref class Main : public System::Windows::Forms::Form
	{
	public:
		Main(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}
	private:
		/// UDV User Defined Variables

		NeuronStruct* neuron = new NeuronStruct[2];
		bool inputChange = false;
		int lastPredictTick = 0;
		int mode = 0;
		float* input = new float[28 * 28];
		CNN** cnn = new CNN*[2]();




	private: System::Windows::Forms::PictureBox^ pictureBox1;

	private: System::Windows::Forms::Button^ button3;

	private: System::Windows::Forms::Label^ label12;
	private: System::Windows::Forms::Panel^ panel1;

	private: System::Windows::Forms::Panel^ panel3;

	private: System::Windows::Forms::Label^ label14;
	private: System::Windows::Forms::Label^ label15;
	private: System::Windows::Forms::Panel^ panel4;
	private: System::Windows::Forms::Panel^ panel5;
	private: System::Windows::Forms::Label^ label17;


	private: System::Windows::Forms::Label^ label16;
	private: System::Windows::Forms::Label^ label20;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::RichTextBox^ richTextBox2;
	private: System::Windows::Forms::Panel^ panel6;
	private: System::Windows::Forms::Label^ labelA;
	private: System::Windows::Forms::Label^ valueA;
	private: System::Windows::Forms::Label^ labelB;
	private: System::Windows::Forms::Label^ valueB;
	private: System::Windows::Forms::Label^ labelC;
	private: System::Windows::Forms::Label^ valueC;
	private: System::Windows::Forms::Label^ labelD;
	private: System::Windows::Forms::Label^ valueD;
	private: System::Windows::Forms::Label^ labelE;
	private: System::Windows::Forms::Label^ valueE;
	private: System::Windows::Forms::Label^ labelF;
	private: System::Windows::Forms::Label^ valueF;
	private: System::Windows::Forms::Label^ labelG;
	private: System::Windows::Forms::Label^ valueG;
	private: System::Windows::Forms::Label^ labelH;
	private: System::Windows::Forms::Label^ valueH;
	private: System::Windows::Forms::Label^ labelI;
	private: System::Windows::Forms::Label^ valueI;
	private: System::Windows::Forms::Label^ labelJ;
	private: System::Windows::Forms::Label^ valueJ;
	private: System::Windows::Forms::Label^ labelK;
	private: System::Windows::Forms::Label^ valueK;
	private: System::Windows::Forms::Label^ labelL;
	private: System::Windows::Forms::Label^ valueL;
	private: System::Windows::Forms::Label^ labelM;
	private: System::Windows::Forms::Label^ valueM;
	private: System::Windows::Forms::Label^ labelN;
	private: System::Windows::Forms::Label^ valueN;
	private: System::Windows::Forms::Label^ labelO;
	private: System::Windows::Forms::Label^ valueO;
	private: System::Windows::Forms::Label^ labelP;
	private: System::Windows::Forms::Label^ valueP;
	private: System::Windows::Forms::Label^ labelQ;
	private: System::Windows::Forms::Label^ valueQ;
	private: System::Windows::Forms::Label^ labelR;
	private: System::Windows::Forms::Label^ valueR;
	private: System::Windows::Forms::Label^ labelS;
	private: System::Windows::Forms::Label^ valueS;
	private: System::Windows::Forms::Label^ labelT;
	private: System::Windows::Forms::Label^ valueT;
	private: System::Windows::Forms::Label^ labelU;
	private: System::Windows::Forms::Label^ valueU;
	private: System::Windows::Forms::Label^ labelV;
	private: System::Windows::Forms::Label^ valueV;
	private: System::Windows::Forms::Label^ labelW;
	private: System::Windows::Forms::Label^ valueW;
	private: System::Windows::Forms::Label^ labelX;
	private: System::Windows::Forms::Label^ valueX;
	private: System::Windows::Forms::Label^ labelY;
	private: System::Windows::Forms::Label^ valueY;
	private: System::Windows::Forms::Label^ labelZ;
	private: System::Windows::Forms::Label^ valueZ;
	private: System::Windows::Forms::Label^ label13;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ loadCnnWeigths;












	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Main()
		{
			if (components)
			{
				delete components;
			}
		}

	protected:




	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ value0;
	private: System::Windows::Forms::Label^ value1;
	private: System::Windows::Forms::Label^ value3;




	private: System::Windows::Forms::Label^ value2;
	private: System::Windows::Forms::Label^ value7;


	private: System::Windows::Forms::Label^ value6;

	private: System::Windows::Forms::Label^ value5;

	private: System::Windows::Forms::Label^ value4;
	private: System::Windows::Forms::Label^ value9;


	private: System::Windows::Forms::Label^ value8;
	private: System::Windows::Forms::Button^ loadMlpWeights;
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
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->value0 = (gcnew System::Windows::Forms::Label());
			this->value1 = (gcnew System::Windows::Forms::Label());
			this->value3 = (gcnew System::Windows::Forms::Label());
			this->value2 = (gcnew System::Windows::Forms::Label());
			this->value7 = (gcnew System::Windows::Forms::Label());
			this->value6 = (gcnew System::Windows::Forms::Label());
			this->value5 = (gcnew System::Windows::Forms::Label());
			this->value4 = (gcnew System::Windows::Forms::Label());
			this->value9 = (gcnew System::Windows::Forms::Label());
			this->value8 = (gcnew System::Windows::Forms::Label());
			this->loadMlpWeights = (gcnew System::Windows::Forms::Button());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->panel3 = (gcnew System::Windows::Forms::Panel());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->label15 = (gcnew System::Windows::Forms::Label());
			this->panel4 = (gcnew System::Windows::Forms::Panel());
			this->panel5 = (gcnew System::Windows::Forms::Panel());
			this->richTextBox2 = (gcnew System::Windows::Forms::RichTextBox());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->label16 = (gcnew System::Windows::Forms::Label());
			this->label20 = (gcnew System::Windows::Forms::Label());
			this->label17 = (gcnew System::Windows::Forms::Label());
			this->loadCnnWeigths = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->panel6 = (gcnew System::Windows::Forms::Panel());
			this->labelA = (gcnew System::Windows::Forms::Label());
			this->valueA = (gcnew System::Windows::Forms::Label());
			this->labelB = (gcnew System::Windows::Forms::Label());
			this->valueB = (gcnew System::Windows::Forms::Label());
			this->labelC = (gcnew System::Windows::Forms::Label());
			this->valueC = (gcnew System::Windows::Forms::Label());
			this->labelD = (gcnew System::Windows::Forms::Label());
			this->valueD = (gcnew System::Windows::Forms::Label());
			this->labelE = (gcnew System::Windows::Forms::Label());
			this->valueE = (gcnew System::Windows::Forms::Label());
			this->labelF = (gcnew System::Windows::Forms::Label());
			this->valueF = (gcnew System::Windows::Forms::Label());
			this->labelG = (gcnew System::Windows::Forms::Label());
			this->valueG = (gcnew System::Windows::Forms::Label());
			this->labelH = (gcnew System::Windows::Forms::Label());
			this->valueH = (gcnew System::Windows::Forms::Label());
			this->labelI = (gcnew System::Windows::Forms::Label());
			this->valueI = (gcnew System::Windows::Forms::Label());
			this->labelJ = (gcnew System::Windows::Forms::Label());
			this->valueJ = (gcnew System::Windows::Forms::Label());
			this->labelK = (gcnew System::Windows::Forms::Label());
			this->valueK = (gcnew System::Windows::Forms::Label());
			this->labelL = (gcnew System::Windows::Forms::Label());
			this->valueL = (gcnew System::Windows::Forms::Label());
			this->labelM = (gcnew System::Windows::Forms::Label());
			this->valueM = (gcnew System::Windows::Forms::Label());
			this->labelN = (gcnew System::Windows::Forms::Label());
			this->valueN = (gcnew System::Windows::Forms::Label());
			this->labelO = (gcnew System::Windows::Forms::Label());
			this->valueO = (gcnew System::Windows::Forms::Label());
			this->labelP = (gcnew System::Windows::Forms::Label());
			this->valueP = (gcnew System::Windows::Forms::Label());
			this->labelQ = (gcnew System::Windows::Forms::Label());
			this->valueQ = (gcnew System::Windows::Forms::Label());
			this->labelR = (gcnew System::Windows::Forms::Label());
			this->valueR = (gcnew System::Windows::Forms::Label());
			this->labelS = (gcnew System::Windows::Forms::Label());
			this->valueS = (gcnew System::Windows::Forms::Label());
			this->labelT = (gcnew System::Windows::Forms::Label());
			this->valueT = (gcnew System::Windows::Forms::Label());
			this->labelU = (gcnew System::Windows::Forms::Label());
			this->valueU = (gcnew System::Windows::Forms::Label());
			this->labelV = (gcnew System::Windows::Forms::Label());
			this->valueV = (gcnew System::Windows::Forms::Label());
			this->labelW = (gcnew System::Windows::Forms::Label());
			this->valueW = (gcnew System::Windows::Forms::Label());
			this->labelX = (gcnew System::Windows::Forms::Label());
			this->valueX = (gcnew System::Windows::Forms::Label());
			this->labelY = (gcnew System::Windows::Forms::Label());
			this->valueY = (gcnew System::Windows::Forms::Label());
			this->labelZ = (gcnew System::Windows::Forms::Label());
			this->valueZ = (gcnew System::Windows::Forms::Label());
			this->button4 = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->panel1->SuspendLayout();
			this->panel3->SuspendLayout();
			this->panel5->SuspendLayout();
			this->panel6->SuspendLayout();
			this->SuspendLayout();
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->label2->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label2->ForeColor = System::Drawing::Color::White;
			this->label2->Location = System::Drawing::Point(7, 9);
			this->label2->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(29, 32);
			this->label2->TabIndex = 3;
			this->label2->Text = L"0";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->label3->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label3->ForeColor = System::Drawing::Color::White;
			this->label3->Location = System::Drawing::Point(7, 42);
			this->label3->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(29, 32);
			this->label3->TabIndex = 4;
			this->label3->Text = L"1";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->label4->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label4->ForeColor = System::Drawing::Color::White;
			this->label4->Location = System::Drawing::Point(7, 107);
			this->label4->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(29, 32);
			this->label4->TabIndex = 6;
			this->label4->Text = L"3";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->label5->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label5->ForeColor = System::Drawing::Color::White;
			this->label5->Location = System::Drawing::Point(7, 74);
			this->label5->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(29, 32);
			this->label5->TabIndex = 5;
			this->label5->Text = L"2";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->label6->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label6->ForeColor = System::Drawing::Color::White;
			this->label6->Location = System::Drawing::Point(7, 238);
			this->label6->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(29, 32);
			this->label6->TabIndex = 10;
			this->label6->Text = L"7";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->label7->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label7->ForeColor = System::Drawing::Color::White;
			this->label7->Location = System::Drawing::Point(7, 206);
			this->label7->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(29, 32);
			this->label7->TabIndex = 9;
			this->label7->Text = L"6";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->label8->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label8->ForeColor = System::Drawing::Color::White;
			this->label8->Location = System::Drawing::Point(7, 173);
			this->label8->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(29, 32);
			this->label8->TabIndex = 8;
			this->label8->Text = L"5";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->label9->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label9->ForeColor = System::Drawing::Color::White;
			this->label9->Location = System::Drawing::Point(7, 140);
			this->label9->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(29, 32);
			this->label9->TabIndex = 7;
			this->label9->Text = L"4";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->label10->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label10->ForeColor = System::Drawing::Color::White;
			this->label10->Location = System::Drawing::Point(7, 304);
			this->label10->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(29, 32);
			this->label10->TabIndex = 12;
			this->label10->Text = L"9";
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->label11->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label11->ForeColor = System::Drawing::Color::White;
			this->label11->Location = System::Drawing::Point(7, 271);
			this->label11->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(29, 32);
			this->label11->TabIndex = 11;
			this->label11->Text = L"8";
			// 
			// value0
			// 
			this->value0->AutoSize = true;
			this->value0->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->value0->ForeColor = System::Drawing::Color::Gray;
			this->value0->Location = System::Drawing::Point(40, 18);
			this->value0->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->value0->Name = L"value0";
			this->value0->Size = System::Drawing::Size(28, 19);
			this->value0->TabIndex = 13;
			this->value0->Text = L"%0";
			// 
			// value1
			// 
			this->value1->AutoSize = true;
			this->value1->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->value1->ForeColor = System::Drawing::Color::Gray;
			this->value1->Location = System::Drawing::Point(40, 50);
			this->value1->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->value1->Name = L"value1";
			this->value1->Size = System::Drawing::Size(28, 19);
			this->value1->TabIndex = 14;
			this->value1->Text = L"%0";
			// 
			// value3
			// 
			this->value3->AutoSize = true;
			this->value3->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->value3->ForeColor = System::Drawing::Color::Gray;
			this->value3->Location = System::Drawing::Point(40, 114);
			this->value3->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->value3->Name = L"value3";
			this->value3->Size = System::Drawing::Size(28, 19);
			this->value3->TabIndex = 16;
			this->value3->Text = L"%0";
			// 
			// value2
			// 
			this->value2->AutoSize = true;
			this->value2->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->value2->ForeColor = System::Drawing::Color::Gray;
			this->value2->Location = System::Drawing::Point(40, 82);
			this->value2->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->value2->Name = L"value2";
			this->value2->Size = System::Drawing::Size(28, 19);
			this->value2->TabIndex = 15;
			this->value2->Text = L"%0";
			// 
			// value7
			// 
			this->value7->AutoSize = true;
			this->value7->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->value7->ForeColor = System::Drawing::Color::Gray;
			this->value7->Location = System::Drawing::Point(40, 246);
			this->value7->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->value7->Name = L"value7";
			this->value7->Size = System::Drawing::Size(28, 19);
			this->value7->TabIndex = 20;
			this->value7->Text = L"%0";
			// 
			// value6
			// 
			this->value6->AutoSize = true;
			this->value6->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->value6->ForeColor = System::Drawing::Color::Gray;
			this->value6->Location = System::Drawing::Point(40, 211);
			this->value6->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->value6->Name = L"value6";
			this->value6->Size = System::Drawing::Size(28, 19);
			this->value6->TabIndex = 19;
			this->value6->Text = L"%0";
			// 
			// value5
			// 
			this->value5->AutoSize = true;
			this->value5->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->value5->ForeColor = System::Drawing::Color::Gray;
			this->value5->Location = System::Drawing::Point(40, 178);
			this->value5->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->value5->Name = L"value5";
			this->value5->Size = System::Drawing::Size(28, 19);
			this->value5->TabIndex = 18;
			this->value5->Text = L"%0";
			// 
			// value4
			// 
			this->value4->AutoSize = true;
			this->value4->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->value4->ForeColor = System::Drawing::Color::Gray;
			this->value4->Location = System::Drawing::Point(40, 146);
			this->value4->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->value4->Name = L"value4";
			this->value4->Size = System::Drawing::Size(28, 19);
			this->value4->TabIndex = 17;
			this->value4->Text = L"%0";
			// 
			// value9
			// 
			this->value9->AutoSize = true;
			this->value9->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->value9->ForeColor = System::Drawing::Color::Gray;
			this->value9->Location = System::Drawing::Point(40, 312);
			this->value9->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->value9->Name = L"value9";
			this->value9->Size = System::Drawing::Size(28, 19);
			this->value9->TabIndex = 22;
			this->value9->Text = L"%0";
			// 
			// value8
			// 
			this->value8->AutoSize = true;
			this->value8->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->value8->ForeColor = System::Drawing::Color::Gray;
			this->value8->Location = System::Drawing::Point(40, 277);
			this->value8->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->value8->Name = L"value8";
			this->value8->Size = System::Drawing::Size(28, 19);
			this->value8->TabIndex = 21;
			this->value8->Text = L"%0";
			// 
			// loadMlpWeights
			// 
			this->loadMlpWeights->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)));
			this->loadMlpWeights->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->loadMlpWeights->Font = (gcnew System::Drawing::Font(L"Century Gothic", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->loadMlpWeights->ForeColor = System::Drawing::Color::White;
			this->loadMlpWeights->Location = System::Drawing::Point(246, 191);
			this->loadMlpWeights->Margin = System::Windows::Forms::Padding(2);
			this->loadMlpWeights->Name = L"loadMlpWeights";
			this->loadMlpWeights->Size = System::Drawing::Size(160, 29);
			this->loadMlpWeights->TabIndex = 23;
			this->loadMlpWeights->Text = L"Load MLP Weights";
			this->loadMlpWeights->UseVisualStyleBackColor = false;
			this->loadMlpWeights->Click += gcnew System::EventHandler(this, &Main::loadMlpWeights_Click);
			// 
			// pictureBox1
			// 
			this->pictureBox1->BackColor = System::Drawing::Color::Black;
			this->pictureBox1->Location = System::Drawing::Point(2, 1);
			this->pictureBox1->Margin = System::Windows::Forms::Padding(2);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(224, 224);
			this->pictureBox1->TabIndex = 27;
			this->pictureBox1->TabStop = false;
			this->pictureBox1->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &Main::pictureBox1_Paint);
			this->pictureBox1->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &Main::pictureBox1_MouseDown);
			this->pictureBox1->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &Main::pictureBox1_MouseMove);
			this->pictureBox1->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &Main::pictureBox1_MouseUp);
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)));
			this->button3->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button3->Font = (gcnew System::Drawing::Font(L"Century Gothic", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->button3->ForeColor = System::Drawing::Color::White;
			this->button3->Location = System::Drawing::Point(13, 256);
			this->button3->Margin = System::Windows::Forms::Padding(2);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(81, 29);
			this->button3->TabIndex = 29;
			this->button3->Text = L"clear draw";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &Main::button3_Click);
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label12->ForeColor = System::Drawing::Color::White;
			this->label12->Location = System::Drawing::Point(10, 6);
			this->label12->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(87, 17);
			this->label12->TabIndex = 31;
			this->label12->Text = L"Input picture:";
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(40)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
				static_cast<System::Int32>(static_cast<System::Byte>(40)));
			this->panel1->Controls->Add(this->pictureBox1);
			this->panel1->Location = System::Drawing::Point(13, 25);
			this->panel1->Margin = System::Windows::Forms::Padding(2);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(227, 227);
			this->panel1->TabIndex = 32;
			// 
			// panel3
			// 
			this->panel3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(40)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
				static_cast<System::Int32>(static_cast<System::Byte>(40)));
			this->panel3->Controls->Add(this->label2);
			this->panel3->Controls->Add(this->label3);
			this->panel3->Controls->Add(this->label5);
			this->panel3->Controls->Add(this->label4);
			this->panel3->Controls->Add(this->label9);
			this->panel3->Controls->Add(this->label8);
			this->panel3->Controls->Add(this->label7);
			this->panel3->Controls->Add(this->label6);
			this->panel3->Controls->Add(this->label11);
			this->panel3->Controls->Add(this->label10);
			this->panel3->Controls->Add(this->value9);
			this->panel3->Controls->Add(this->value0);
			this->panel3->Controls->Add(this->value8);
			this->panel3->Controls->Add(this->value1);
			this->panel3->Controls->Add(this->value7);
			this->panel3->Controls->Add(this->value2);
			this->panel3->Controls->Add(this->value6);
			this->panel3->Controls->Add(this->value3);
			this->panel3->Controls->Add(this->value5);
			this->panel3->Controls->Add(this->value4);
			this->panel3->Location = System::Drawing::Point(496, 10);
			this->panel3->Margin = System::Windows::Forms::Padding(2);
			this->panel3->Name = L"panel3";
			this->panel3->Size = System::Drawing::Size(400, 343);
			this->panel3->TabIndex = 34;
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->Font = (gcnew System::Drawing::Font(L"Century Gothic", 8, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label14->ForeColor = System::Drawing::Color::White;
			this->label14->Location = System::Drawing::Point(2, 10);
			this->label14->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(78, 16);
			this->label14->TabIndex = 36;
			this->label14->Text = L"MLP Weights:";
			// 
			// label15
			// 
			this->label15->AutoSize = true;
			this->label15->Font = (gcnew System::Drawing::Font(L"Century Gothic", 8, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label15->ForeColor = System::Drawing::Color::Red;
			this->label15->Location = System::Drawing::Point(79, 10);
			this->label15->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label15->Name = L"label15";
			this->label15->Size = System::Drawing::Size(55, 16);
			this->label15->TabIndex = 37;
			this->label15->Text = L"NO DATA";
			// 
			// panel4
			// 
			this->panel4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(40)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
				static_cast<System::Int32>(static_cast<System::Byte>(40)));
			this->panel4->Location = System::Drawing::Point(245, 25);
			this->panel4->Margin = System::Windows::Forms::Padding(2);
			this->panel4->Name = L"panel4";
			this->panel4->Size = System::Drawing::Size(161, 157);
			this->panel4->TabIndex = 38;
			// 
			// panel5
			// 
			this->panel5->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(30)));
			this->panel5->Controls->Add(this->richTextBox2);
			this->panel5->Controls->Add(this->label13);
			this->panel5->Controls->Add(this->label16);
			this->panel5->Controls->Add(this->label20);
			this->panel5->Controls->Add(this->label17);
			this->panel5->Controls->Add(this->label14);
			this->panel5->Controls->Add(this->label15);
			this->panel5->Location = System::Drawing::Point(246, 26);
			this->panel5->Margin = System::Windows::Forms::Padding(2);
			this->panel5->Name = L"panel5";
			this->panel5->Size = System::Drawing::Size(159, 155);
			this->panel5->TabIndex = 39;
			// 
			// richTextBox2
			// 
			this->richTextBox2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(30)));
			this->richTextBox2->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->richTextBox2->Font = (gcnew System::Drawing::Font(L"Century Gothic", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->richTextBox2->ForeColor = System::Drawing::SystemColors::Window;
			this->richTextBox2->Location = System::Drawing::Point(4, 67);
			this->richTextBox2->Name = L"richTextBox2";
			this->richTextBox2->Size = System::Drawing::Size(151, 82);
			this->richTextBox2->TabIndex = 47;
			this->richTextBox2->Text = L"";
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->Font = (gcnew System::Drawing::Font(L"Century Gothic", 8, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label13->ForeColor = System::Drawing::Color::White;
			this->label13->Location = System::Drawing::Point(3, 52);
			this->label13->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(155, 16);
			this->label13->TabIndex = 46;
			this->label13->Text = L"-------------------------------------";
			// 
			// label16
			// 
			this->label16->AutoSize = true;
			this->label16->Font = (gcnew System::Drawing::Font(L"Century Gothic", 8, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label16->ForeColor = System::Drawing::Color::White;
			this->label16->Location = System::Drawing::Point(2, 34);
			this->label16->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label16->Name = L"label16";
			this->label16->Size = System::Drawing::Size(80, 16);
			this->label16->TabIndex = 44;
			this->label16->Text = L"CNN Weights:";
			// 
			// label20
			// 
			this->label20->AutoSize = true;
			this->label20->Font = (gcnew System::Drawing::Font(L"Century Gothic", 8, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label20->ForeColor = System::Drawing::Color::Red;
			this->label20->Location = System::Drawing::Point(79, 34);
			this->label20->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label20->Name = L"label20";
			this->label20->Size = System::Drawing::Size(55, 16);
			this->label20->TabIndex = 45;
			this->label20->Text = L"NO DATA";
			// 
			// label17
			// 
			this->label17->AutoSize = true;
			this->label17->Font = (gcnew System::Drawing::Font(L"Century Gothic", 8, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label17->ForeColor = System::Drawing::Color::White;
			this->label17->Location = System::Drawing::Point(2, 74);
			this->label17->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label17->Name = L"label17";
			this->label17->Size = System::Drawing::Size(0, 16);
			this->label17->TabIndex = 40;
			// 
			// loadCnnWeigths
			// 
			this->loadCnnWeigths->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)));
			this->loadCnnWeigths->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->loadCnnWeigths->Font = (gcnew System::Drawing::Font(L"Century Gothic", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->loadCnnWeigths->ForeColor = System::Drawing::Color::White;
			this->loadCnnWeigths->Location = System::Drawing::Point(246, 224);
			this->loadCnnWeigths->Margin = System::Windows::Forms::Padding(2);
			this->loadCnnWeigths->Name = L"loadCnnWeigths";
			this->loadCnnWeigths->Size = System::Drawing::Size(160, 29);
			this->loadCnnWeigths->TabIndex = 40;
			this->loadCnnWeigths->Text = L"Load CNN Weights";
			this->loadCnnWeigths->UseVisualStyleBackColor = false;
			this->loadCnnWeigths->Click += gcnew System::EventHandler(this, &Main::loadCnnWeigths_Click);
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)));
			this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button1->Font = (gcnew System::Drawing::Font(L"Century Gothic", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->button1->ForeColor = System::Drawing::Color::White;
			this->button1->Location = System::Drawing::Point(496, 357);
			this->button1->Margin = System::Windows::Forms::Padding(2);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(68, 29);
			this->button1->TabIndex = 30;
			this->button1->Text = L"Numbers";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &Main::button1_Click);
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)));
			this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button2->Font = (gcnew System::Drawing::Font(L"Century Gothic", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->button2->ForeColor = System::Drawing::Color::White;
			this->button2->Location = System::Drawing::Point(568, 357);
			this->button2->Margin = System::Windows::Forms::Padding(2);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(68, 29);
			this->button2->TabIndex = 41;
			this->button2->Text = L"Letters";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &Main::button2_Click);
			// 
			// panel6
			// 
			this->panel6->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(40)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
				static_cast<System::Int32>(static_cast<System::Byte>(40)));
			this->panel6->Controls->Add(this->labelA);
			this->panel6->Controls->Add(this->valueA);
			this->panel6->Controls->Add(this->labelB);
			this->panel6->Controls->Add(this->valueB);
			this->panel6->Controls->Add(this->labelC);
			this->panel6->Controls->Add(this->valueC);
			this->panel6->Controls->Add(this->labelD);
			this->panel6->Controls->Add(this->valueD);
			this->panel6->Controls->Add(this->labelE);
			this->panel6->Controls->Add(this->valueE);
			this->panel6->Controls->Add(this->labelF);
			this->panel6->Controls->Add(this->valueF);
			this->panel6->Controls->Add(this->labelG);
			this->panel6->Controls->Add(this->valueG);
			this->panel6->Controls->Add(this->labelH);
			this->panel6->Controls->Add(this->valueH);
			this->panel6->Controls->Add(this->labelI);
			this->panel6->Controls->Add(this->valueI);
			this->panel6->Controls->Add(this->labelJ);
			this->panel6->Controls->Add(this->valueJ);
			this->panel6->Controls->Add(this->labelK);
			this->panel6->Controls->Add(this->valueK);
			this->panel6->Controls->Add(this->labelL);
			this->panel6->Controls->Add(this->valueL);
			this->panel6->Controls->Add(this->labelM);
			this->panel6->Controls->Add(this->valueM);
			this->panel6->Controls->Add(this->labelN);
			this->panel6->Controls->Add(this->valueN);
			this->panel6->Controls->Add(this->labelO);
			this->panel6->Controls->Add(this->valueO);
			this->panel6->Controls->Add(this->labelP);
			this->panel6->Controls->Add(this->valueP);
			this->panel6->Controls->Add(this->labelQ);
			this->panel6->Controls->Add(this->valueQ);
			this->panel6->Controls->Add(this->labelR);
			this->panel6->Controls->Add(this->valueR);
			this->panel6->Controls->Add(this->labelS);
			this->panel6->Controls->Add(this->valueS);
			this->panel6->Controls->Add(this->labelT);
			this->panel6->Controls->Add(this->valueT);
			this->panel6->Controls->Add(this->labelU);
			this->panel6->Controls->Add(this->valueU);
			this->panel6->Controls->Add(this->labelV);
			this->panel6->Controls->Add(this->valueV);
			this->panel6->Controls->Add(this->labelW);
			this->panel6->Controls->Add(this->valueW);
			this->panel6->Controls->Add(this->labelX);
			this->panel6->Controls->Add(this->valueX);
			this->panel6->Controls->Add(this->labelY);
			this->panel6->Controls->Add(this->valueY);
			this->panel6->Controls->Add(this->labelZ);
			this->panel6->Controls->Add(this->valueZ);
			this->panel6->Location = System::Drawing::Point(496, 10);
			this->panel6->Margin = System::Windows::Forms::Padding(2);
			this->panel6->Name = L"panel6";
			this->panel6->Size = System::Drawing::Size(400, 343);
			this->panel6->TabIndex = 48;
			this->panel6->Visible = false;
			// 
			// labelA
			// 
			this->labelA->AutoSize = true;
			this->labelA->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelA->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelA->ForeColor = System::Drawing::Color::White;
			this->labelA->Location = System::Drawing::Point(7, 5);
			this->labelA->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelA->Name = L"labelA";
			this->labelA->Size = System::Drawing::Size(31, 32);
			this->labelA->TabIndex = 49;
			this->labelA->Text = L"A";
			// 
			// valueA
			// 
			this->valueA->AutoSize = true;
			this->valueA->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueA->ForeColor = System::Drawing::Color::Gray;
			this->valueA->Location = System::Drawing::Point(43, 14);
			this->valueA->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueA->Name = L"valueA";
			this->valueA->Size = System::Drawing::Size(28, 19);
			this->valueA->TabIndex = 50;
			this->valueA->Text = L"%0";
			// 
			// labelB
			// 
			this->labelB->AutoSize = true;
			this->labelB->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelB->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelB->ForeColor = System::Drawing::Color::White;
			this->labelB->Location = System::Drawing::Point(7, 42);
			this->labelB->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelB->Name = L"labelB";
			this->labelB->Size = System::Drawing::Size(31, 32);
			this->labelB->TabIndex = 51;
			this->labelB->Text = L"B";
			// 
			// valueB
			// 
			this->valueB->AutoSize = true;
			this->valueB->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueB->ForeColor = System::Drawing::Color::Gray;
			this->valueB->Location = System::Drawing::Point(43, 51);
			this->valueB->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueB->Name = L"valueB";
			this->valueB->Size = System::Drawing::Size(28, 19);
			this->valueB->TabIndex = 52;
			this->valueB->Text = L"%0";
			// 
			// labelC
			// 
			this->labelC->AutoSize = true;
			this->labelC->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelC->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelC->ForeColor = System::Drawing::Color::White;
			this->labelC->Location = System::Drawing::Point(7, 79);
			this->labelC->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelC->Name = L"labelC";
			this->labelC->Size = System::Drawing::Size(29, 32);
			this->labelC->TabIndex = 53;
			this->labelC->Text = L"C";
			// 
			// valueC
			// 
			this->valueC->AutoSize = true;
			this->valueC->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueC->ForeColor = System::Drawing::Color::Gray;
			this->valueC->Location = System::Drawing::Point(43, 88);
			this->valueC->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueC->Name = L"valueC";
			this->valueC->Size = System::Drawing::Size(28, 19);
			this->valueC->TabIndex = 54;
			this->valueC->Text = L"%0";
			// 
			// labelD
			// 
			this->labelD->AutoSize = true;
			this->labelD->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelD->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelD->ForeColor = System::Drawing::Color::White;
			this->labelD->Location = System::Drawing::Point(7, 116);
			this->labelD->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelD->Name = L"labelD";
			this->labelD->Size = System::Drawing::Size(32, 32);
			this->labelD->TabIndex = 55;
			this->labelD->Text = L"D";
			// 
			// valueD
			// 
			this->valueD->AutoSize = true;
			this->valueD->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueD->ForeColor = System::Drawing::Color::Gray;
			this->valueD->Location = System::Drawing::Point(43, 125);
			this->valueD->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueD->Name = L"valueD";
			this->valueD->Size = System::Drawing::Size(28, 19);
			this->valueD->TabIndex = 56;
			this->valueD->Text = L"%0";
			// 
			// labelE
			// 
			this->labelE->AutoSize = true;
			this->labelE->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelE->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelE->ForeColor = System::Drawing::Color::White;
			this->labelE->Location = System::Drawing::Point(7, 153);
			this->labelE->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelE->Name = L"labelE";
			this->labelE->Size = System::Drawing::Size(30, 32);
			this->labelE->TabIndex = 57;
			this->labelE->Text = L"E";
			// 
			// valueE
			// 
			this->valueE->AutoSize = true;
			this->valueE->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueE->ForeColor = System::Drawing::Color::Gray;
			this->valueE->Location = System::Drawing::Point(43, 162);
			this->valueE->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueE->Name = L"valueE";
			this->valueE->Size = System::Drawing::Size(28, 19);
			this->valueE->TabIndex = 58;
			this->valueE->Text = L"%0";
			// 
			// labelF
			// 
			this->labelF->AutoSize = true;
			this->labelF->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelF->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelF->ForeColor = System::Drawing::Color::White;
			this->labelF->Location = System::Drawing::Point(7, 190);
			this->labelF->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelF->Name = L"labelF";
			this->labelF->Size = System::Drawing::Size(28, 32);
			this->labelF->TabIndex = 59;
			this->labelF->Text = L"F";
			// 
			// valueF
			// 
			this->valueF->AutoSize = true;
			this->valueF->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueF->ForeColor = System::Drawing::Color::Gray;
			this->valueF->Location = System::Drawing::Point(43, 199);
			this->valueF->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueF->Name = L"valueF";
			this->valueF->Size = System::Drawing::Size(28, 19);
			this->valueF->TabIndex = 60;
			this->valueF->Text = L"%0";
			// 
			// labelG
			// 
			this->labelG->AutoSize = true;
			this->labelG->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelG->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelG->ForeColor = System::Drawing::Color::White;
			this->labelG->Location = System::Drawing::Point(7, 227);
			this->labelG->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelG->Name = L"labelG";
			this->labelG->Size = System::Drawing::Size(31, 32);
			this->labelG->TabIndex = 61;
			this->labelG->Text = L"G";
			// 
			// valueG
			// 
			this->valueG->AutoSize = true;
			this->valueG->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueG->ForeColor = System::Drawing::Color::Gray;
			this->valueG->Location = System::Drawing::Point(43, 236);
			this->valueG->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueG->Name = L"valueG";
			this->valueG->Size = System::Drawing::Size(28, 19);
			this->valueG->TabIndex = 62;
			this->valueG->Text = L"%0";
			// 
			// labelH
			// 
			this->labelH->AutoSize = true;
			this->labelH->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelH->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelH->ForeColor = System::Drawing::Color::White;
			this->labelH->Location = System::Drawing::Point(7, 264);
			this->labelH->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelH->Name = L"labelH";
			this->labelH->Size = System::Drawing::Size(33, 32);
			this->labelH->TabIndex = 63;
			this->labelH->Text = L"H";
			// 
			// valueH
			// 
			this->valueH->AutoSize = true;
			this->valueH->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueH->ForeColor = System::Drawing::Color::Gray;
			this->valueH->Location = System::Drawing::Point(43, 273);
			this->valueH->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueH->Name = L"valueH";
			this->valueH->Size = System::Drawing::Size(28, 19);
			this->valueH->TabIndex = 64;
			this->valueH->Text = L"%0";
			// 
			// labelI
			// 
			this->labelI->AutoSize = true;
			this->labelI->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelI->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelI->ForeColor = System::Drawing::Color::White;
			this->labelI->Location = System::Drawing::Point(7, 301);
			this->labelI->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelI->Name = L"labelI";
			this->labelI->Size = System::Drawing::Size(23, 32);
			this->labelI->TabIndex = 65;
			this->labelI->Text = L"I";
			// 
			// valueI
			// 
			this->valueI->AutoSize = true;
			this->valueI->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueI->ForeColor = System::Drawing::Color::Gray;
			this->valueI->Location = System::Drawing::Point(43, 310);
			this->valueI->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueI->Name = L"valueI";
			this->valueI->Size = System::Drawing::Size(28, 19);
			this->valueI->TabIndex = 66;
			this->valueI->Text = L"%0";
			// 
			// labelJ
			// 
			this->labelJ->AutoSize = true;
			this->labelJ->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelJ->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelJ->ForeColor = System::Drawing::Color::White;
			this->labelJ->Location = System::Drawing::Point(140, 5);
			this->labelJ->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelJ->Name = L"labelJ";
			this->labelJ->Size = System::Drawing::Size(22, 32);
			this->labelJ->TabIndex = 67;
			this->labelJ->Text = L"J";
			// 
			// valueJ
			// 
			this->valueJ->AutoSize = true;
			this->valueJ->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueJ->ForeColor = System::Drawing::Color::Gray;
			this->valueJ->Location = System::Drawing::Point(176, 14);
			this->valueJ->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueJ->Name = L"valueJ";
			this->valueJ->Size = System::Drawing::Size(28, 19);
			this->valueJ->TabIndex = 68;
			this->valueJ->Text = L"%0";
			// 
			// labelK
			// 
			this->labelK->AutoSize = true;
			this->labelK->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelK->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelK->ForeColor = System::Drawing::Color::White;
			this->labelK->Location = System::Drawing::Point(140, 42);
			this->labelK->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelK->Name = L"labelK";
			this->labelK->Size = System::Drawing::Size(31, 32);
			this->labelK->TabIndex = 69;
			this->labelK->Text = L"K";
			// 
			// valueK
			// 
			this->valueK->AutoSize = true;
			this->valueK->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueK->ForeColor = System::Drawing::Color::Gray;
			this->valueK->Location = System::Drawing::Point(176, 51);
			this->valueK->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueK->Name = L"valueK";
			this->valueK->Size = System::Drawing::Size(28, 19);
			this->valueK->TabIndex = 70;
			this->valueK->Text = L"%0";
			// 
			// labelL
			// 
			this->labelL->AutoSize = true;
			this->labelL->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelL->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelL->ForeColor = System::Drawing::Color::White;
			this->labelL->Location = System::Drawing::Point(140, 79);
			this->labelL->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelL->Name = L"labelL";
			this->labelL->Size = System::Drawing::Size(28, 32);
			this->labelL->TabIndex = 71;
			this->labelL->Text = L"L";
			// 
			// valueL
			// 
			this->valueL->AutoSize = true;
			this->valueL->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueL->ForeColor = System::Drawing::Color::Gray;
			this->valueL->Location = System::Drawing::Point(176, 88);
			this->valueL->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueL->Name = L"valueL";
			this->valueL->Size = System::Drawing::Size(28, 19);
			this->valueL->TabIndex = 72;
			this->valueL->Text = L"%0";
			// 
			// labelM
			// 
			this->labelM->AutoSize = true;
			this->labelM->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelM->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelM->ForeColor = System::Drawing::Color::White;
			this->labelM->Location = System::Drawing::Point(140, 116);
			this->labelM->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelM->Name = L"labelM";
			this->labelM->Size = System::Drawing::Size(36, 32);
			this->labelM->TabIndex = 73;
			this->labelM->Text = L"M";
			// 
			// valueM
			// 
			this->valueM->AutoSize = true;
			this->valueM->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueM->ForeColor = System::Drawing::Color::Gray;
			this->valueM->Location = System::Drawing::Point(176, 125);
			this->valueM->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueM->Name = L"valueM";
			this->valueM->Size = System::Drawing::Size(28, 19);
			this->valueM->TabIndex = 74;
			this->valueM->Text = L"%0";
			// 
			// labelN
			// 
			this->labelN->AutoSize = true;
			this->labelN->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelN->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelN->ForeColor = System::Drawing::Color::White;
			this->labelN->Location = System::Drawing::Point(140, 153);
			this->labelN->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelN->Name = L"labelN";
			this->labelN->Size = System::Drawing::Size(32, 32);
			this->labelN->TabIndex = 75;
			this->labelN->Text = L"N";
			// 
			// valueN
			// 
			this->valueN->AutoSize = true;
			this->valueN->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueN->ForeColor = System::Drawing::Color::Gray;
			this->valueN->Location = System::Drawing::Point(176, 162);
			this->valueN->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueN->Name = L"valueN";
			this->valueN->Size = System::Drawing::Size(28, 19);
			this->valueN->TabIndex = 76;
			this->valueN->Text = L"%0";
			// 
			// labelO
			// 
			this->labelO->AutoSize = true;
			this->labelO->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelO->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelO->ForeColor = System::Drawing::Color::White;
			this->labelO->Location = System::Drawing::Point(140, 190);
			this->labelO->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelO->Name = L"labelO";
			this->labelO->Size = System::Drawing::Size(32, 32);
			this->labelO->TabIndex = 77;
			this->labelO->Text = L"O";
			// 
			// valueO
			// 
			this->valueO->AutoSize = true;
			this->valueO->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueO->ForeColor = System::Drawing::Color::Gray;
			this->valueO->Location = System::Drawing::Point(176, 199);
			this->valueO->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueO->Name = L"valueO";
			this->valueO->Size = System::Drawing::Size(28, 19);
			this->valueO->TabIndex = 78;
			this->valueO->Text = L"%0";
			// 
			// labelP
			// 
			this->labelP->AutoSize = true;
			this->labelP->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelP->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelP->ForeColor = System::Drawing::Color::White;
			this->labelP->Location = System::Drawing::Point(140, 227);
			this->labelP->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelP->Name = L"labelP";
			this->labelP->Size = System::Drawing::Size(29, 32);
			this->labelP->TabIndex = 79;
			this->labelP->Text = L"P";
			// 
			// valueP
			// 
			this->valueP->AutoSize = true;
			this->valueP->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueP->ForeColor = System::Drawing::Color::Gray;
			this->valueP->Location = System::Drawing::Point(176, 236);
			this->valueP->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueP->Name = L"valueP";
			this->valueP->Size = System::Drawing::Size(28, 19);
			this->valueP->TabIndex = 80;
			this->valueP->Text = L"%0";
			// 
			// labelQ
			// 
			this->labelQ->AutoSize = true;
			this->labelQ->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelQ->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelQ->ForeColor = System::Drawing::Color::White;
			this->labelQ->Location = System::Drawing::Point(140, 264);
			this->labelQ->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelQ->Name = L"labelQ";
			this->labelQ->Size = System::Drawing::Size(32, 32);
			this->labelQ->TabIndex = 81;
			this->labelQ->Text = L"Q";
			// 
			// valueQ
			// 
			this->valueQ->AutoSize = true;
			this->valueQ->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueQ->ForeColor = System::Drawing::Color::Gray;
			this->valueQ->Location = System::Drawing::Point(176, 273);
			this->valueQ->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueQ->Name = L"valueQ";
			this->valueQ->Size = System::Drawing::Size(28, 19);
			this->valueQ->TabIndex = 82;
			this->valueQ->Text = L"%0";
			// 
			// labelR
			// 
			this->labelR->AutoSize = true;
			this->labelR->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelR->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelR->ForeColor = System::Drawing::Color::White;
			this->labelR->Location = System::Drawing::Point(140, 301);
			this->labelR->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelR->Name = L"labelR";
			this->labelR->Size = System::Drawing::Size(31, 32);
			this->labelR->TabIndex = 83;
			this->labelR->Text = L"R";
			// 
			// valueR
			// 
			this->valueR->AutoSize = true;
			this->valueR->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueR->ForeColor = System::Drawing::Color::Gray;
			this->valueR->Location = System::Drawing::Point(176, 310);
			this->valueR->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueR->Name = L"valueR";
			this->valueR->Size = System::Drawing::Size(28, 19);
			this->valueR->TabIndex = 84;
			this->valueR->Text = L"%0";
			// 
			// labelS
			// 
			this->labelS->AutoSize = true;
			this->labelS->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelS->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelS->ForeColor = System::Drawing::Color::White;
			this->labelS->Location = System::Drawing::Point(273, 5);
			this->labelS->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelS->Name = L"labelS";
			this->labelS->Size = System::Drawing::Size(27, 32);
			this->labelS->TabIndex = 85;
			this->labelS->Text = L"S";
			// 
			// valueS
			// 
			this->valueS->AutoSize = true;
			this->valueS->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueS->ForeColor = System::Drawing::Color::Gray;
			this->valueS->Location = System::Drawing::Point(309, 14);
			this->valueS->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueS->Name = L"valueS";
			this->valueS->Size = System::Drawing::Size(28, 19);
			this->valueS->TabIndex = 86;
			this->valueS->Text = L"%0";
			// 
			// labelT
			// 
			this->labelT->AutoSize = true;
			this->labelT->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelT->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelT->ForeColor = System::Drawing::Color::White;
			this->labelT->Location = System::Drawing::Point(273, 42);
			this->labelT->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelT->Name = L"labelT";
			this->labelT->Size = System::Drawing::Size(30, 32);
			this->labelT->TabIndex = 87;
			this->labelT->Text = L"T";
			// 
			// valueT
			// 
			this->valueT->AutoSize = true;
			this->valueT->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueT->ForeColor = System::Drawing::Color::Gray;
			this->valueT->Location = System::Drawing::Point(309, 51);
			this->valueT->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueT->Name = L"valueT";
			this->valueT->Size = System::Drawing::Size(28, 19);
			this->valueT->TabIndex = 88;
			this->valueT->Text = L"%0";
			// 
			// labelU
			// 
			this->labelU->AutoSize = true;
			this->labelU->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelU->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelU->ForeColor = System::Drawing::Color::White;
			this->labelU->Location = System::Drawing::Point(273, 79);
			this->labelU->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelU->Name = L"labelU";
			this->labelU->Size = System::Drawing::Size(32, 32);
			this->labelU->TabIndex = 89;
			this->labelU->Text = L"U";
			// 
			// valueU
			// 
			this->valueU->AutoSize = true;
			this->valueU->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueU->ForeColor = System::Drawing::Color::Gray;
			this->valueU->Location = System::Drawing::Point(309, 88);
			this->valueU->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueU->Name = L"valueU";
			this->valueU->Size = System::Drawing::Size(28, 19);
			this->valueU->TabIndex = 90;
			this->valueU->Text = L"%0";
			// 
			// labelV
			// 
			this->labelV->AutoSize = true;
			this->labelV->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelV->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelV->ForeColor = System::Drawing::Color::White;
			this->labelV->Location = System::Drawing::Point(273, 116);
			this->labelV->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelV->Name = L"labelV";
			this->labelV->Size = System::Drawing::Size(30, 32);
			this->labelV->TabIndex = 91;
			this->labelV->Text = L"V";
			// 
			// valueV
			// 
			this->valueV->AutoSize = true;
			this->valueV->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueV->ForeColor = System::Drawing::Color::Gray;
			this->valueV->Location = System::Drawing::Point(309, 125);
			this->valueV->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueV->Name = L"valueV";
			this->valueV->Size = System::Drawing::Size(28, 19);
			this->valueV->TabIndex = 92;
			this->valueV->Text = L"%0";
			// 
			// labelW
			// 
			this->labelW->AutoSize = true;
			this->labelW->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelW->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelW->ForeColor = System::Drawing::Color::White;
			this->labelW->Location = System::Drawing::Point(273, 153);
			this->labelW->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelW->Name = L"labelW";
			this->labelW->Size = System::Drawing::Size(39, 32);
			this->labelW->TabIndex = 93;
			this->labelW->Text = L"W";
			// 
			// valueW
			// 
			this->valueW->AutoSize = true;
			this->valueW->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueW->ForeColor = System::Drawing::Color::Gray;
			this->valueW->Location = System::Drawing::Point(309, 162);
			this->valueW->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueW->Name = L"valueW";
			this->valueW->Size = System::Drawing::Size(28, 19);
			this->valueW->TabIndex = 94;
			this->valueW->Text = L"%0";
			// 
			// labelX
			// 
			this->labelX->AutoSize = true;
			this->labelX->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelX->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelX->ForeColor = System::Drawing::Color::White;
			this->labelX->Location = System::Drawing::Point(273, 190);
			this->labelX->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelX->Name = L"labelX";
			this->labelX->Size = System::Drawing::Size(29, 32);
			this->labelX->TabIndex = 95;
			this->labelX->Text = L"X";
			// 
			// valueX
			// 
			this->valueX->AutoSize = true;
			this->valueX->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueX->ForeColor = System::Drawing::Color::Gray;
			this->valueX->Location = System::Drawing::Point(309, 199);
			this->valueX->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueX->Name = L"valueX";
			this->valueX->Size = System::Drawing::Size(28, 19);
			this->valueX->TabIndex = 96;
			this->valueX->Text = L"%0";
			// 
			// labelY
			// 
			this->labelY->AutoSize = true;
			this->labelY->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelY->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelY->ForeColor = System::Drawing::Color::White;
			this->labelY->Location = System::Drawing::Point(273, 227);
			this->labelY->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelY->Name = L"labelY";
			this->labelY->Size = System::Drawing::Size(29, 32);
			this->labelY->TabIndex = 97;
			this->labelY->Text = L"Y";
			// 
			// valueY
			// 
			this->valueY->AutoSize = true;
			this->valueY->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueY->ForeColor = System::Drawing::Color::Gray;
			this->valueY->Location = System::Drawing::Point(309, 236);
			this->valueY->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueY->Name = L"valueY";
			this->valueY->Size = System::Drawing::Size(28, 19);
			this->valueY->TabIndex = 98;
			this->valueY->Text = L"%0";
			// 
			// labelZ
			// 
			this->labelZ->AutoSize = true;
			this->labelZ->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->labelZ->Font = (gcnew System::Drawing::Font(L"Cambria", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->labelZ->ForeColor = System::Drawing::Color::White;
			this->labelZ->Location = System::Drawing::Point(273, 264);
			this->labelZ->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->labelZ->Name = L"labelZ";
			this->labelZ->Size = System::Drawing::Size(29, 32);
			this->labelZ->TabIndex = 99;
			this->labelZ->Text = L"Z";
			// 
			// valueZ
			// 
			this->valueZ->AutoSize = true;
			this->valueZ->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->valueZ->ForeColor = System::Drawing::Color::Gray;
			this->valueZ->Location = System::Drawing::Point(309, 273);
			this->valueZ->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->valueZ->Name = L"valueZ";
			this->valueZ->Size = System::Drawing::Size(28, 19);
			this->valueZ->TabIndex = 100;
			this->valueZ->Text = L"%0";
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)));
			this->button4->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button4->Font = (gcnew System::Drawing::Font(L"Century Gothic", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->button4->ForeColor = System::Drawing::Color::White;
			this->button4->Location = System::Drawing::Point(733, 357);
			this->button4->Margin = System::Windows::Forms::Padding(2);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(163, 29);
			this->button4->TabIndex = 49;
			this->button4->Text = L"Show Layer Outputs";
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &Main::button4_Click);
			// 
			// Main
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(96, 96);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Dpi;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(30)));
			this->ClientSize = System::Drawing::Size(917, 400);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->loadCnnWeigths);
			this->Controls->Add(this->panel5);
			this->Controls->Add(this->panel4);
			this->Controls->Add(this->panel6);
			this->Controls->Add(this->panel3);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->label12);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->loadMlpWeights);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->Margin = System::Windows::Forms::Padding(2);
			this->Name = L"Main";
			this->ShowIcon = false;
			this->Text = L"Predict Drawing";
			this->Load += gcnew System::EventHandler(this, &Main::Main_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->panel1->ResumeLayout(false);
			this->panel3->ResumeLayout(false);
			this->panel3->PerformLayout();
			this->panel5->ResumeLayout(false);
			this->panel5->PerformLayout();
			this->panel6->ResumeLayout(false);
			this->panel6->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

		

	private: System::Void loadMlpWeights_Click(System::Object^ sender, System::EventArgs^ e) {

		OpenFileDialog^ o = gcnew OpenFileDialog();
		o->Filter = "Txt dosya (*.txt)|*.txt";

		if (o->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			if (neuron[mode].weightsLoaded)
			{
				neuron[mode].deinit();
			}

			System::IO::StreamReader^ sr = gcnew System::IO::StreamReader(o->FileName);

			String^ line;
			line = sr->ReadLine();
			int dimension = System::Convert::ToInt32(line);

			line = sr->ReadLine();
			neuron[mode].layerCount = System::Convert::ToInt32(line);
			neuron[mode].LayerNeuronCounts = new int[neuron[mode].layerCount];

			for (int i = 0; i < neuron[mode].layerCount; i++)
			{
				line = sr->ReadLine();
				neuron[mode].LayerNeuronCounts[i] = System::Convert::ToInt32(line);
			}

			neuron[mode].initialize(dimension);

			float value;

			for (int d = 0; d < dimension; d++)
			{
				sr->ReadLine();
				sr->ReadLine();
			}
			sr->ReadLine();

			//EGER ENCODER ILE KULLANMIYORSAK, MULTI LAYER EGITIM VERILERINI DAHIL ET.
			

			for (int i = 0; i < neuron[mode].totalHnSize; i++)
			{
				line = sr->ReadLine();
				value = float::Parse(line, System::Globalization::CultureInfo::InvariantCulture);
				neuron[mode].Neurons[i] = value;
			}
			line = sr->ReadLine(); //SKIP END
			if (line == "END") {
				std::cout << "Weights readed.\n";
			}

			for (int i = 0; i < neuron[mode].totalBiasSize; i++)
			{
				line = sr->ReadLine();
				value = float::Parse(line, System::Globalization::CultureInfo::InvariantCulture);
				neuron[mode].bias[i] = value;
			}

			line = sr->ReadLine(); //SKIP END
			if (line == "END") {
				std::cout << "Bias readed.\n";
			}

			sr->Close();

			neuron[mode].weightsLoaded = true;
			updateInfo();

			std::cout << "Done reading weights!\n";

		}
	}

	private: System::Void loadCnnWeigths_Click(System::Object^ sender, System::EventArgs^ e) {

		OpenFileDialog^ o = gcnew OpenFileDialog();
		o->Filter = "Txt dosya (*.txt)|*.txt";

		if (o->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			System::IO::StreamReader^ sr = gcnew System::IO::StreamReader(o->FileName);

			CNN* loaded = new CNN();
			try
			{
				loaded->layerCount = System::Convert::ToInt32(sr->ReadLine());
				sr->ReadLine();
				loaded->layers = new _LAYER[loaded->layerCount];

				for (int l = 0; l < loaded->layerCount; l++)
				{
					_FILTERS& f = loaded->layers[l].filters;
					f.count = System::Convert::ToInt32(sr->ReadLine());
					f.width = System::Convert::ToInt32(sr->ReadLine());
					f.height = System::Convert::ToInt32(sr->ReadLine());
					f.z = System::Convert::ToInt32(sr->ReadLine());
					String^ line = sr->ReadLine();
					loaded->layers[l].padding = 0;
					if (line != "END")
					{
						loaded->layers[l].padding = System::Convert::ToInt32(line);
						sr->ReadLine();
					}

					f.data = new float[f.count * f.z * f.width * f.height];
					for (int k = 0; k < f.count * f.z * f.width * f.height; k++)
						f.data[k] = float::Parse(sr->ReadLine(), System::Globalization::CultureInfo::InvariantCulture);
					sr->ReadLine();

					f.bias = new float[f.count];
					for (int k = 0; k < f.count; k++)
						f.bias[k] = float::Parse(sr->ReadLine(), System::Globalization::CultureInfo::InvariantCulture);
					sr->ReadLine();
				}
			}
			catch (Exception^)
			{
				sr->Close();
				delete loaded;
				std::cout << "CNN agirlik dosyasi okunamadi!\n";
				return;
			}

			sr->Close();

			if (cnn[mode] != nullptr)
			{
				for (int l = 0; l < cnn[mode]->layerCount; l++)
				{
					delete[] cnn[mode]->layers[l].filters.data;
					delete[] cnn[mode]->layers[l].filters.bias;
				}
				delete[] cnn[mode]->layers;
				delete cnn[mode];
			}
			cnn[mode] = loaded;

			updateInfo();

			std::cout << "Done reading conv weights!\n";
		}
	}

	private: System::Void LoadInput_Click(System::Object^ sender, System::EventArgs^ e) {
		OpenFileDialog^ o = gcnew OpenFileDialog();
		o->Filter = "Metin Dosyasý (*.txt)|*.txt";

		if (o->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
			if (input) { delete[] input; input = nullptr; }
			input = new float[784];

			System::IO::StreamReader^ sr = gcnew System::IO::StreamReader(o->FileName);

			String^ line = sr->ReadToEnd(); // tüm 784 deðer tek satýrda

			array<String^>^ parts = line->Split(gcnew array<wchar_t>{ ' ', '\r', '\n', '\t' }, StringSplitOptions::RemoveEmptyEntries); // boþluklara göre böl

			for (int i = 0; i < 784; i++)
			{
				input[i] = float::Parse(parts[i],
					System::Globalization::CultureInfo::InvariantCulture);
			}

			sr->Close();

			inputChange = true;
			pictureBox1->Invalidate(); // Çizimi yenile
			predictInput();
			std::cout << "Done reading input!\n";
		}
	}
	private: void predictInput() {

		if (!neuron[mode].weightsLoaded)
			return;

		if (cnn[mode] != nullptr)
		{
			int layerCount = cnn[mode]->layerCount;
			_FMAP* fmaps = new _FMAP[layerCount];
			_POOLEDMAP* pooled = new _POOLEDMAP[layerCount];
			runCNN(fmaps, pooled);

			_POOLEDMAP last = pooled[layerCount - 1];
			if (last.count * last.width * last.height != neuron[mode].dimension)
			{
				freeCNN(fmaps, pooled);
				return;
			}

			PREDICT p;
			p.initialize(last.data, &neuron[mode]);

			float* fnet = p.start_predict();
			int outputLayer = neuron[mode].layerCount - 1;

			array<Label^>^ values = { value0, value1, value2, value3, value4, value5, value6, value7, value8, value9 };
			if (mode == 1)
				values = gcnew array<Label^>{ nullptr, valueA, valueB, valueC, valueD, valueE, valueF, valueG, valueH, valueI, valueJ, valueK, valueL, valueM, valueN, valueO, valueP, valueQ, valueR, valueS, valueT, valueU, valueV, valueW, valueX, valueY, valueZ };
			for (int o = 0; o < neuron[mode].LayerNeuronCounts[outputLayer] && o < values->Length; o++) {
				if (values[o] == nullptr)
					continue;
				int indeks = o + neuron[mode].LayerBStartInd[outputLayer];

				float accuarity = (1 + fnet[indeks]) / 2 * 100;
				int shade = 128 + (int)(accuarity / 100.0f * 127);
				System::Drawing::Color col =
					System::Drawing::Color::FromArgb(shade, shade, shade);

				values[o]->Text = "%" + accuarity.ToString("0.#######");
				values[o]->ForeColor = col;
			}

			delete[] fnet;
			freeCNN(fmaps, pooled);
		}
	}
		   bool isDrawing = false;
	private: System::Void pictureBox1_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
		Graphics^ g = e->Graphics;
		g->FillRectangle(Brushes::Black, 0, 0, 224, 224);

		for (int y = 0; y < 28; y++)
		{
			for (int x = 0; x < 28; x++)
			{
				int val = input[x + y * 28];
				if (val == 0)
					continue;
				Color c = Color::FromArgb(val, val, val);
				Brush^ b = gcnew SolidBrush(c);
				g->FillRectangle(b, x * 8, y * 8, 8, 8);
			}
		}

	}
	private: System::Void pictureBox1_MouseDown(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
		isDrawing = true;
	}
	private: System::Void pictureBox1_MouseMove(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
		if (!isDrawing) return;

		int px = e->X / 8;
		int py = e->Y / 8;

		if (px < 0 || px >= 28 || py < 0 || py >= 28)
			return;

		int radius = 1;

		for (int dy = -radius; dy <= radius; dy++)
		{
			for (int dx = -radius; dx <= radius; dx++)
			{
				int xx = px + dx;
				int yy = py + dy;

				if (xx >= 0 && xx < 28 && yy >= 0 && yy < 28)
				{
					int dist = Math::Abs(dx) + Math::Abs(dy);
					int addVal = 40 - dist * 15;

					if (addVal < 0) addVal = 0;

					input[xx + yy * 28] = std::min(input[xx + yy * 28] + addVal, 255.0f);
				}
			}
		}
		//std::cout << "deneme";
		pictureBox1->Invalidate();
		if (Environment::TickCount - lastPredictTick >= 10)
		{
			predictInput();
			lastPredictTick = Environment::TickCount;
		}
	}
	private: System::Void pictureBox1_MouseUp(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
		isDrawing = false;
		inputChange = true;
		predictInput();
	}

	private: void updateInfo() {
		label15->Text = neuron[mode].weightsLoaded ? "LOADED" : "NO DATA";
		label15->ForeColor = neuron[mode].weightsLoaded ? Color::Green : Color::Red;
		label20->Text = cnn[mode] != nullptr ? "LOADED" : "NO DATA";
		label20->ForeColor = cnn[mode] != nullptr ? Color::Green : Color::Red;

		richTextBox2->Clear();
		if (cnn[mode] != nullptr)
		{
			int mapH = 28;
			int mapW = 28;
			richTextBox2->AppendText(String::Format("CNN Layers: {0}\n", cnn[mode]->layerCount));
			for (int l = 0; l < cnn[mode]->layerCount; l++)
			{
				_FILTERS f = cnn[mode]->layers[l].filters;
				int p = cnn[mode]->layers[l].padding;
				richTextBox2->AppendText(String::Format("Layer {0}: {1} filters {2}x{3}x{4}, padding {5}\n", l + 1, f.count, f.width, f.height, f.z, p));
				mapH = (mapH + 2 * p - f.height + 1) / 2;
				mapW = (mapW + 2 * p - f.width + 1) / 2;
			}
			richTextBox2->AppendText(String::Format("Flatten: {0}\n", cnn[mode]->layers[cnn[mode]->layerCount - 1].filters.count * mapH * mapW));
		}
		if (neuron[mode].weightsLoaded)
		{
			richTextBox2->AppendText(String::Format("MLP Layers: {0}\n", neuron[mode].layerCount));
			richTextBox2->AppendText("Neurons:");
			for (int i = 0; i < neuron[mode].layerCount; i++)
				richTextBox2->AppendText(String::Format(" {{{0}}}", neuron[mode].LayerNeuronCounts[i]));
			richTextBox2->AppendText("\n");
		}
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		mode = 0;
		panel3->Visible = true;
		panel6->Visible = false;
		updateInfo();
		predictInput();
	}
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		mode = 1;
		panel3->Visible = false;
		panel6->Visible = true;
		updateInfo();
		predictInput();
	}
	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
		for (int i = 0; i < 784; i++)
			input[i] = 0;

		pictureBox1->Invalidate(); // ekraný yeniden çiz
	}
	private: System::Void Main_Load(System::Object^ sender, System::EventArgs^ e) {
		for (int i = 0; i < 784; i++)
			input[i] = 0;
	}

	private: void runCNN(_FMAP* fmaps, _POOLEDMAP* pooled) {
		float* cnnInput = new float[28 * 28];
		for (int d = 0; d < 28 * 28; d++)
			cnnInput[d] = input[d] / 255.0f;

		for (int l = 0; l < cnn[mode]->layerCount; l++)
		{
			_POOLEDMAP padded;
			if (l == 0)
				padded = cnn[mode]->pad(cnnInput, 1, 28, 28, cnn[mode]->layers[l].padding);
			else
				padded = cnn[mode]->pad(pooled[l - 1].data, pooled[l - 1].count, pooled[l - 1].width, pooled[l - 1].height, cnn[mode]->layers[l].padding);
			fmaps[l] = cnn[mode]->convulation3D(padded, cnn[mode]->layers[l].filters);
			pooled[l] = cnn[mode]->pool(fmaps[l]);
			delete[] padded.data;
		}
		delete[] cnnInput;
	}
	private: void freeCNN(_FMAP* fmaps, _POOLEDMAP* pooled) {
		for (int l = 0; l < cnn[mode]->layerCount; l++)
		{
			delete[] fmaps[l].data;
			delete[] pooled[l].data;
			delete[] pooled[l].pool_mask;
		}
		delete[] fmaps;
		delete[] pooled;
	}
	void drawFeatureMaps(float* data, int count, int width, int height, String^ text, String^ header)
	{
		int cols = (int)std::ceil(std::sqrt((double)count));
		int rows = (count + cols - 1) / cols;
		int gap = 2;
		int scale = 500 / (cols * width + (cols + 1) * gap);
		if (scale < 1)
			scale = 1;
		int cellW = width * scale;
		int cellH = height * scale;

		Bitmap^ bmp = gcnew Bitmap(cols * cellW + (cols + 1) * gap, rows * cellH + (rows + 1) * gap);
		Graphics^ g = Graphics::FromImage(bmp);
		g->Clear(Color::FromArgb(40, 40, 40));
		delete g;

		for (int f = 0; f < count; f++)
		{
			float* map = data + f * width * height;
			float minV = map[0];
			float maxV = map[0];
			for (int k = 1; k < width * height; k++)
			{
				if (map[k] < minV) minV = map[k];
				if (map[k] > maxV) maxV = map[k];
			}
			int x0 = gap + (f % cols) * (cellW + gap);
			int y0 = gap + (f / cols) * (cellH + gap);
			for (int r = 0; r < height; r++)
				for (int c = 0; c < width; c++)
				{
					int p = (maxV > minV) ? (int)(255.0f * (map[c + r * width] - minV) / (maxV - minV)) : 0;
					for (int m = 0; m < scale; m++)
						for (int n = 0; n < scale; n++)
							bmp->SetPixel(x0 + c * scale + n, y0 + r * scale + m, Color::FromArgb(p, p, p));
				}
		}

		Form^ imgForm = gcnew Form();
		imgForm->Text = text;
		imgForm->ClientSize = System::Drawing::Size(bmp->Width, bmp->Height);
		PictureBox^ pb = gcnew PictureBox();
		pb->Dock = DockStyle::Fill;
		pb->SizeMode = PictureBoxSizeMode::Zoom;
		pb->Image = bmp;
		imgForm->Controls->Add(pb);
		if (header != nullptr)
		{
			Label^ headerLabel = gcnew Label();
			headerLabel->Text = header;
			headerLabel->Dock = DockStyle::Top;
			headerLabel->Height = 30;
			headerLabel->TextAlign = ContentAlignment::MiddleCenter;
			headerLabel->Font = gcnew System::Drawing::Font(L"Century Gothic", 12, FontStyle::Bold);
			headerLabel->ForeColor = Color::White;
			headerLabel->BackColor = Color::FromArgb(58, 58, 58);
			imgForm->Controls->Add(headerLabel);
			imgForm->ClientSize = System::Drawing::Size(bmp->Width, bmp->Height + headerLabel->Height);
		}
		imgForm->Show();
	}

	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
		if (cnn[mode] == nullptr)
		{
			std::cout << "Once CNN agirliklarini yukle!\n";
			return;
		}

		drawFeatureMaps(input, 1, 28, 28, L"Input", nullptr);

		int layerCount = cnn[mode]->layerCount;
		_FMAP* fmaps = new _FMAP[layerCount];
		_POOLEDMAP* pooled = new _POOLEDMAP[layerCount];
		runCNN(fmaps, pooled);

		for (int l = 0; l < layerCount; l++)
		{
			drawFeatureMaps(fmaps[l].data, fmaps[l].count, fmaps[l].width, fmaps[l].height,
				String::Format(L"Layer {0} - Konvolusyon + ReLU ({1} x {2}x{3})", l + 1, fmaps[l].count, fmaps[l].width, fmaps[l].height), nullptr);
			if (l < layerCount - 1)
				drawFeatureMaps(pooled[l].data, pooled[l].count, pooled[l].width, pooled[l].height,
					String::Format(L"Layer {0} - Konvolusyon + ReLU + Pooling ({1} x {2}x{3})", l + 1, pooled[l].count, pooled[l].width, pooled[l].height), nullptr);
			else
				drawFeatureMaps(pooled[l].data, pooled[l].count, pooled[l].width, pooled[l].height,
					String::Format(L"Layer {0} - Konvolusyon + ReLU + Pooling - MLP'ye giden ({1} x {2}x{3} = {4})", l + 1, pooled[l].count, pooled[l].width, pooled[l].height, pooled[l].count * pooled[l].width * pooled[l].height),
					String::Format(L"MLP'ye giden ({0} deger)", pooled[l].count * pooled[l].width * pooled[l].height));
		}

		freeCNN(fmaps, pooled);
	}
};
}
