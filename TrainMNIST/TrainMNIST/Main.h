#pragma once
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <sstream>
#include <cmath>
#include <ctime>
#include <chrono>
#include <csignal>
#pragma unmanaged
#include "CNN.h"
#pragma managed

#include <msclr/marshal_cppstd.h>

namespace TrainMNIST {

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
			comboBox1->SelectedIndex = 1;
			comboBox2->SelectedIndex = 1;
			//
			//TODO: Add the constructor code here
			//
		}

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
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ textBox2;





	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ textBox5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ textBox8;
















	private: System::Windows::Forms::Label^ label14;
	private: System::Windows::Forms::Panel^ panel1;


















	private: System::Windows::Forms::Button^ button4;

	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::TextBox^ textBox9;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::TextBox^ textBox10;
	private: System::Windows::Forms::TextBox^ textBox16;
	private: System::Windows::Forms::Label^ label13;
	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::Panel^ panel2;
private: System::Windows::Forms::DataVisualization::Charting::Chart^ errorPerEpochChart;

private: System::Windows::Forms::Label^ label15;
private: System::Windows::Forms::Label^ label16;
private: System::Windows::Forms::Button^ button7;
private: System::Windows::Forms::TextBox^ textBox17;
private: System::Windows::Forms::Button^ button8;
private: System::Windows::Forms::TextBox^ textBox18;
private: System::Windows::Forms::Label^ label17;

private: System::Windows::Forms::CheckBox^ checkBox4;
private: System::Windows::Forms::CheckBox^ checkBox5;
private: System::Windows::Forms::Label^ label18;
private: System::Windows::Forms::ComboBox^ comboBox1;
private: System::Windows::Forms::Panel^ panel3;
private: System::Windows::Forms::Label^ layerFilterLabel1;
private: System::Windows::Forms::TextBox^ layerCountBox1;
private: System::Windows::Forms::TextBox^ layerWidthBox1;
private: System::Windows::Forms::TextBox^ layerHeightBox1;
private: System::Windows::Forms::TextBox^ layerPaddingBox1;
private: System::Windows::Forms::Label^ layerFilterLabel2;
private: System::Windows::Forms::TextBox^ layerCountBox2;
private: System::Windows::Forms::TextBox^ layerWidthBox2;
private: System::Windows::Forms::TextBox^ layerHeightBox2;
private: System::Windows::Forms::TextBox^ layerPaddingBox2;
private: System::Windows::Forms::Label^ layerFilterLabel3;
private: System::Windows::Forms::TextBox^ layerCountBox3;
private: System::Windows::Forms::TextBox^ layerWidthBox3;
private: System::Windows::Forms::TextBox^ layerHeightBox3;
private: System::Windows::Forms::TextBox^ layerPaddingBox3;
private: System::Windows::Forms::Label^ layerFilterLabel4;
private: System::Windows::Forms::TextBox^ layerCountBox4;
private: System::Windows::Forms::TextBox^ layerWidthBox4;
private: System::Windows::Forms::TextBox^ layerHeightBox4;
private: System::Windows::Forms::TextBox^ layerPaddingBox4;
private: System::Windows::Forms::Label^ layerFilterLabel5;
private: System::Windows::Forms::TextBox^ layerCountBox5;
private: System::Windows::Forms::TextBox^ layerWidthBox5;
private: System::Windows::Forms::TextBox^ layerHeightBox5;
private: System::Windows::Forms::TextBox^ layerPaddingBox5;
private: System::Windows::Forms::Label^ layerFilterLabel6;
private: System::Windows::Forms::TextBox^ layerCountBox6;
private: System::Windows::Forms::TextBox^ layerWidthBox6;
private: System::Windows::Forms::TextBox^ layerHeightBox6;
private: System::Windows::Forms::TextBox^ layerPaddingBox6;
private: System::Windows::Forms::Label^ layerFilterLabel7;
private: System::Windows::Forms::TextBox^ layerCountBox7;
private: System::Windows::Forms::TextBox^ layerWidthBox7;
private: System::Windows::Forms::TextBox^ layerHeightBox7;
private: System::Windows::Forms::TextBox^ layerPaddingBox7;
private: System::Windows::Forms::Label^ layerFilterLabel8;
private: System::Windows::Forms::TextBox^ layerCountBox8;
private: System::Windows::Forms::TextBox^ layerWidthBox8;
private: System::Windows::Forms::TextBox^ layerHeightBox8;
private: System::Windows::Forms::TextBox^ layerPaddingBox8;
private: System::Windows::Forms::Label^ layerFilterLabel9;
private: System::Windows::Forms::TextBox^ layerCountBox9;
private: System::Windows::Forms::TextBox^ layerWidthBox9;
private: System::Windows::Forms::TextBox^ layerHeightBox9;
private: System::Windows::Forms::TextBox^ layerPaddingBox9;
private: System::Windows::Forms::Label^ layerFilterLabel10;
private: System::Windows::Forms::TextBox^ layerCountBox10;
private: System::Windows::Forms::TextBox^ layerWidthBox10;
private: System::Windows::Forms::TextBox^ layerHeightBox10;
private: System::Windows::Forms::TextBox^ layerPaddingBox10;
private: System::Windows::Forms::Label^ label10;
private: System::Windows::Forms::Label^ label4;
private: System::Windows::Forms::Label^ label20;
private: System::Windows::Forms::Label^ label19;
private: System::Windows::Forms::Panel^ panel4;
private: System::Windows::Forms::Button^ button9;
private: System::Windows::Forms::Button^ button10;
private: System::Windows::Forms::Button^ button11;
private: System::Windows::Forms::Label^ label21;
private: System::Windows::Forms::ComboBox^ comboBox2;
private: System::Windows::Forms::Panel^ panel5;
private: System::Windows::Forms::Label^ mlpNeuronLabel1;
private: System::Windows::Forms::TextBox^ mlpNeuronBox1;
private: System::Windows::Forms::Label^ mlpNeuronLabel2;
private: System::Windows::Forms::TextBox^ mlpNeuronBox2;
private: System::Windows::Forms::Label^ mlpNeuronLabel3;
private: System::Windows::Forms::TextBox^ mlpNeuronBox3;
private: System::Windows::Forms::Label^ mlpNeuronLabel4;
private: System::Windows::Forms::TextBox^ mlpNeuronBox4;
private: System::Windows::Forms::Label^ mlpNeuronLabel5;
private: System::Windows::Forms::TextBox^ mlpNeuronBox5;
private: System::Windows::Forms::Label^ mlpNeuronLabel6;
private: System::Windows::Forms::TextBox^ mlpNeuronBox6;
private: System::Windows::Forms::Label^ mlpNeuronLabel7;
private: System::Windows::Forms::TextBox^ mlpNeuronBox7;
private: System::Windows::Forms::Label^ mlpNeuronLabel8;
private: System::Windows::Forms::TextBox^ mlpNeuronBox8;
private: System::Windows::Forms::Label^ mlpNeuronLabel9;
private: System::Windows::Forms::TextBox^ mlpNeuronBox9;
private: System::Windows::Forms::Label^ mlpNeuronLabel10;
private: System::Windows::Forms::TextBox^ mlpNeuronBox10;
private: System::Windows::Forms::Label^ label12;
private: System::Windows::Forms::Label^ label11;
private: System::Windows::Forms::Label^ label24;
private: System::Windows::Forms::Button^ button13;
private: System::Windows::Forms::Label^ label22;
private: System::Windows::Forms::Label^ label23;
private: System::Windows::Forms::Button^ button12;
private: System::Windows::Forms::TextBox^ textBox4;
private: System::Windows::Forms::Label^ label26;

private: System::ComponentModel::IContainer^ components;







	protected:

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
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea2 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend2 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Series^ series2 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->textBox8 = (gcnew System::Windows::Forms::TextBox());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label20 = (gcnew System::Windows::Forms::Label());
			this->label24 = (gcnew System::Windows::Forms::Label());
			this->label19 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->textBox16 = (gcnew System::Windows::Forms::TextBox());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->panel5 = (gcnew System::Windows::Forms::Panel());
			this->mlpNeuronBox10 = (gcnew System::Windows::Forms::TextBox());
			this->mlpNeuronLabel10 = (gcnew System::Windows::Forms::Label());
			this->mlpNeuronBox9 = (gcnew System::Windows::Forms::TextBox());
			this->mlpNeuronLabel9 = (gcnew System::Windows::Forms::Label());
			this->mlpNeuronBox8 = (gcnew System::Windows::Forms::TextBox());
			this->mlpNeuronLabel8 = (gcnew System::Windows::Forms::Label());
			this->mlpNeuronBox7 = (gcnew System::Windows::Forms::TextBox());
			this->mlpNeuronLabel7 = (gcnew System::Windows::Forms::Label());
			this->mlpNeuronBox6 = (gcnew System::Windows::Forms::TextBox());
			this->mlpNeuronLabel6 = (gcnew System::Windows::Forms::Label());
			this->mlpNeuronBox5 = (gcnew System::Windows::Forms::TextBox());
			this->mlpNeuronLabel5 = (gcnew System::Windows::Forms::Label());
			this->mlpNeuronBox4 = (gcnew System::Windows::Forms::TextBox());
			this->mlpNeuronLabel4 = (gcnew System::Windows::Forms::Label());
			this->mlpNeuronBox3 = (gcnew System::Windows::Forms::TextBox());
			this->mlpNeuronLabel3 = (gcnew System::Windows::Forms::Label());
			this->mlpNeuronBox2 = (gcnew System::Windows::Forms::TextBox());
			this->mlpNeuronLabel2 = (gcnew System::Windows::Forms::Label());
			this->mlpNeuronBox1 = (gcnew System::Windows::Forms::TextBox());
			this->mlpNeuronLabel1 = (gcnew System::Windows::Forms::Label());
			this->comboBox2 = (gcnew System::Windows::Forms::ComboBox());
			this->label21 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->panel3 = (gcnew System::Windows::Forms::Panel());
			this->layerPaddingBox10 = (gcnew System::Windows::Forms::TextBox());
			this->layerHeightBox10 = (gcnew System::Windows::Forms::TextBox());
			this->layerWidthBox10 = (gcnew System::Windows::Forms::TextBox());
			this->layerCountBox10 = (gcnew System::Windows::Forms::TextBox());
			this->layerFilterLabel10 = (gcnew System::Windows::Forms::Label());
			this->layerPaddingBox9 = (gcnew System::Windows::Forms::TextBox());
			this->layerHeightBox9 = (gcnew System::Windows::Forms::TextBox());
			this->layerWidthBox9 = (gcnew System::Windows::Forms::TextBox());
			this->layerCountBox9 = (gcnew System::Windows::Forms::TextBox());
			this->layerFilterLabel9 = (gcnew System::Windows::Forms::Label());
			this->layerPaddingBox8 = (gcnew System::Windows::Forms::TextBox());
			this->layerHeightBox8 = (gcnew System::Windows::Forms::TextBox());
			this->layerWidthBox8 = (gcnew System::Windows::Forms::TextBox());
			this->layerCountBox8 = (gcnew System::Windows::Forms::TextBox());
			this->layerFilterLabel8 = (gcnew System::Windows::Forms::Label());
			this->layerPaddingBox7 = (gcnew System::Windows::Forms::TextBox());
			this->layerHeightBox7 = (gcnew System::Windows::Forms::TextBox());
			this->layerWidthBox7 = (gcnew System::Windows::Forms::TextBox());
			this->layerCountBox7 = (gcnew System::Windows::Forms::TextBox());
			this->layerFilterLabel7 = (gcnew System::Windows::Forms::Label());
			this->layerPaddingBox6 = (gcnew System::Windows::Forms::TextBox());
			this->layerHeightBox6 = (gcnew System::Windows::Forms::TextBox());
			this->layerWidthBox6 = (gcnew System::Windows::Forms::TextBox());
			this->layerCountBox6 = (gcnew System::Windows::Forms::TextBox());
			this->layerFilterLabel6 = (gcnew System::Windows::Forms::Label());
			this->layerPaddingBox5 = (gcnew System::Windows::Forms::TextBox());
			this->layerHeightBox5 = (gcnew System::Windows::Forms::TextBox());
			this->layerWidthBox5 = (gcnew System::Windows::Forms::TextBox());
			this->layerCountBox5 = (gcnew System::Windows::Forms::TextBox());
			this->layerFilterLabel5 = (gcnew System::Windows::Forms::Label());
			this->layerPaddingBox4 = (gcnew System::Windows::Forms::TextBox());
			this->layerHeightBox4 = (gcnew System::Windows::Forms::TextBox());
			this->layerWidthBox4 = (gcnew System::Windows::Forms::TextBox());
			this->layerCountBox4 = (gcnew System::Windows::Forms::TextBox());
			this->layerFilterLabel4 = (gcnew System::Windows::Forms::Label());
			this->layerPaddingBox3 = (gcnew System::Windows::Forms::TextBox());
			this->layerHeightBox3 = (gcnew System::Windows::Forms::TextBox());
			this->layerWidthBox3 = (gcnew System::Windows::Forms::TextBox());
			this->layerCountBox3 = (gcnew System::Windows::Forms::TextBox());
			this->layerFilterLabel3 = (gcnew System::Windows::Forms::Label());
			this->layerPaddingBox2 = (gcnew System::Windows::Forms::TextBox());
			this->layerHeightBox2 = (gcnew System::Windows::Forms::TextBox());
			this->layerWidthBox2 = (gcnew System::Windows::Forms::TextBox());
			this->layerCountBox2 = (gcnew System::Windows::Forms::TextBox());
			this->layerFilterLabel2 = (gcnew System::Windows::Forms::Label());
			this->layerPaddingBox1 = (gcnew System::Windows::Forms::TextBox());
			this->layerHeightBox1 = (gcnew System::Windows::Forms::TextBox());
			this->layerWidthBox1 = (gcnew System::Windows::Forms::TextBox());
			this->layerCountBox1 = (gcnew System::Windows::Forms::TextBox());
			this->layerFilterLabel1 = (gcnew System::Windows::Forms::Label());
			this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
			this->label18 = (gcnew System::Windows::Forms::Label());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->textBox9 = (gcnew System::Windows::Forms::TextBox());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->textBox10 = (gcnew System::Windows::Forms::TextBox());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->errorPerEpochChart = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			this->label15 = (gcnew System::Windows::Forms::Label());
			this->label16 = (gcnew System::Windows::Forms::Label());
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->textBox17 = (gcnew System::Windows::Forms::TextBox());
			this->button8 = (gcnew System::Windows::Forms::Button());
			this->textBox18 = (gcnew System::Windows::Forms::TextBox());
			this->label17 = (gcnew System::Windows::Forms::Label());
			this->checkBox4 = (gcnew System::Windows::Forms::CheckBox());
			this->checkBox5 = (gcnew System::Windows::Forms::CheckBox());
			this->panel4 = (gcnew System::Windows::Forms::Panel());
			this->button13 = (gcnew System::Windows::Forms::Button());
			this->button9 = (gcnew System::Windows::Forms::Button());
			this->button10 = (gcnew System::Windows::Forms::Button());
			this->button11 = (gcnew System::Windows::Forms::Button());
			this->label22 = (gcnew System::Windows::Forms::Label());
			this->label23 = (gcnew System::Windows::Forms::Label());
			this->button12 = (gcnew System::Windows::Forms::Button());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->label26 = (gcnew System::Windows::Forms::Label());
			this->panel1->SuspendLayout();
			this->panel5->SuspendLayout();
			this->panel3->SuspendLayout();
			this->panel2->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->errorPerEpochChart))->BeginInit();
			this->panel4->SuspendLayout();
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)));
			this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button1->Font = (gcnew System::Drawing::Font(L"Century Gothic", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->button1->ForeColor = System::Drawing::Color::White;
			this->button1->Location = System::Drawing::Point(224, 309);
			this->button1->Margin = System::Windows::Forms::Padding(2);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(271, 63);
			this->button1->TabIndex = 0;
			this->button1->Text = L"Start Training";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &Main::button1_Click);
			// 
			// textBox1
			// 
			this->textBox1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->textBox1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->textBox1->ForeColor = System::Drawing::Color::White;
			this->textBox1->Location = System::Drawing::Point(16, 24);
			this->textBox1->Margin = System::Windows::Forms::Padding(2);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(331, 20);
			this->textBox1->TabIndex = 1;
			this->textBox1->Text = L"C:\\Users\\Efe\\Desktop\\TrainCNN\\TrainCNN\\rakam\\train-images.idx3-ubyte";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label1->ForeColor = System::Drawing::Color::White;
			this->label1->Location = System::Drawing::Point(12, 4);
			this->label1->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(92, 19);
			this->label1->TabIndex = 2;
			this->label1->Text = L"Inputs path:";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label2->ForeColor = System::Drawing::Color::White;
			this->label2->Location = System::Drawing::Point(12, 50);
			this->label2->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(94, 19);
			this->label2->TabIndex = 4;
			this->label2->Text = L"Labels path:";
			// 
			// textBox2
			// 
			this->textBox2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->textBox2->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->textBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->textBox2->ForeColor = System::Drawing::Color::White;
			this->textBox2->Location = System::Drawing::Point(16, 71);
			this->textBox2->Margin = System::Windows::Forms::Padding(2);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(331, 20);
			this->textBox2->TabIndex = 3;
			this->textBox2->Text = L"C:\\Users\\Efe\\Desktop\\TrainCNN\\TrainCNN\\rakam\\train-labels.idx1-ubyte";
			// 
			// textBox3
			// 
			this->textBox3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->textBox3->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->textBox3->ForeColor = System::Drawing::Color::White;
			this->textBox3->Location = System::Drawing::Point(105, 318);
			this->textBox3->Margin = System::Windows::Forms::Padding(2);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(84, 20);
			this->textBox3->TabIndex = 24;
			this->textBox3->Text = L"0,1";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label3->ForeColor = System::Drawing::Color::White;
			this->label3->Location = System::Drawing::Point(26, 318);
			this->label3->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(58, 17);
			this->label3->TabIndex = 25;
			this->label3->Text = L"Min Error";
			// 
			// textBox5
			// 
			this->textBox5->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->textBox5->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->textBox5->ForeColor = System::Drawing::Color::White;
			this->textBox5->Location = System::Drawing::Point(105, 343);
			this->textBox5->Margin = System::Windows::Forms::Padding(2);
			this->textBox5->Name = L"textBox5";
			this->textBox5->Size = System::Drawing::Size(84, 20);
			this->textBox5->TabIndex = 26;
			this->textBox5->Text = L"1000";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label6->ForeColor = System::Drawing::Color::White;
			this->label6->Location = System::Drawing::Point(12, 34);
			this->label6->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(23, 17);
			this->label6->TabIndex = 29;
			this->label6->Text = L"LC";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label5->ForeColor = System::Drawing::Color::White;
			this->label5->Location = System::Drawing::Point(26, 343);
			this->label5->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(73, 17);
			this->label5->TabIndex = 27;
			this->label5->Text = L"Max Epoch";
			// 
			// textBox8
			// 
			this->textBox8->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->textBox8->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->textBox8->ForeColor = System::Drawing::Color::White;
			this->textBox8->Location = System::Drawing::Point(39, 33);
			this->textBox8->Margin = System::Windows::Forms::Padding(2);
			this->textBox8->Name = L"textBox8";
			this->textBox8->Size = System::Drawing::Size(84, 20);
			this->textBox8->TabIndex = 28;
			this->textBox8->Text = L"0,01";
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label14->ForeColor = System::Drawing::Color::White;
			this->label14->Location = System::Drawing::Point(10, 6);
			this->label14->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(80, 16);
			this->label14->TabIndex = 46;
			this->label14->Text = L"CNN Settings";
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(50)), static_cast<System::Int32>(static_cast<System::Byte>(50)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->panel1->Controls->Add(this->label12);
			this->panel1->Controls->Add(this->label11);
			this->panel1->Controls->Add(this->label20);
			this->panel1->Controls->Add(this->label24);
			this->panel1->Controls->Add(this->label19);
			this->panel1->Controls->Add(this->label10);
			this->panel1->Controls->Add(this->label4);
			this->panel1->Controls->Add(this->textBox16);
			this->panel1->Controls->Add(this->label13);
			this->panel1->Controls->Add(this->panel5);
			this->panel1->Controls->Add(this->comboBox2);
			this->panel1->Controls->Add(this->label21);
			this->panel1->Controls->Add(this->label7);
			this->panel1->Controls->Add(this->panel3);
			this->panel1->Controls->Add(this->comboBox1);
			this->panel1->Controls->Add(this->label18);
			this->panel1->Controls->Add(this->label14);
			this->panel1->Controls->Add(this->textBox8);
			this->panel1->Controls->Add(this->label6);
			this->panel1->Location = System::Drawing::Point(155, 27);
			this->panel1->Margin = System::Windows::Forms::Padding(2);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(522, 455);
			this->panel1->TabIndex = 47;
			this->panel1->Visible = false;
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label12->ForeColor = System::Drawing::Color::White;
			this->label12->Location = System::Drawing::Point(395, 101);
			this->label12->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(44, 17);
			this->label12->TabIndex = 124;
			this->label12->Text = L"Count";
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label11->ForeColor = System::Drawing::Color::White;
			this->label11->Location = System::Drawing::Point(289, 101);
			this->label11->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(80, 17);
			this->label11->TabIndex = 123;
			this->label11->Text = L"Layer Indeks";
			// 
			// label20
			// 
			this->label20->AutoSize = true;
			this->label20->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label20->ForeColor = System::Drawing::Color::White;
			this->label20->Location = System::Drawing::Point(11, 103);
			this->label20->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label20->Name = L"label20";
			this->label20->Size = System::Drawing::Size(80, 17);
			this->label20->TabIndex = 76;
			this->label20->Text = L"Layer Indeks";
			// 
			// label24
			// 
			this->label24->AutoSize = true;
			this->label24->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label24->ForeColor = System::Drawing::Color::White;
			this->label24->Location = System::Drawing::Point(191, 103);
			this->label24->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label24->Name = L"label24";
			this->label24->Size = System::Drawing::Size(31, 17);
			this->label24->TabIndex = 161;
			this->label24->Text = L"Pad";
			// 
			// label19
			// 
			this->label19->AutoSize = true;
			this->label19->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label19->ForeColor = System::Drawing::Color::White;
			this->label19->Location = System::Drawing::Point(169, 103);
			this->label19->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label19->Name = L"label19";
			this->label19->Size = System::Drawing::Size(16, 17);
			this->label19->TabIndex = 75;
			this->label19->Text = L"H";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label10->ForeColor = System::Drawing::Color::White;
			this->label10->Location = System::Drawing::Point(139, 103);
			this->label10->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(21, 17);
			this->label10->TabIndex = 74;
			this->label10->Text = L"W";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label4->ForeColor = System::Drawing::Color::White;
			this->label4->Location = System::Drawing::Point(95, 103);
			this->label4->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(44, 17);
			this->label4->TabIndex = 73;
			this->label4->Text = L"Count";
			// 
			// textBox16
			// 
			this->textBox16->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->textBox16->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->textBox16->ForeColor = System::Drawing::Color::White;
			this->textBox16->Location = System::Drawing::Point(310, 35);
			this->textBox16->Margin = System::Windows::Forms::Padding(2);
			this->textBox16->Name = L"textBox16";
			this->textBox16->Size = System::Drawing::Size(84, 20);
			this->textBox16->TabIndex = 59;
			this->textBox16->Text = L"0,001";
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label13->ForeColor = System::Drawing::Color::White;
			this->label13->Location = System::Drawing::Point(283, 36);
			this->label13->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(23, 17);
			this->label13->TabIndex = 60;
			this->label13->Text = L"LC";
			// 
			// panel5
			// 
			this->panel5->AutoScroll = true;
			this->panel5->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(50)), static_cast<System::Int32>(static_cast<System::Byte>(50)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->panel5->Controls->Add(this->mlpNeuronBox10);
			this->panel5->Controls->Add(this->mlpNeuronLabel10);
			this->panel5->Controls->Add(this->mlpNeuronBox9);
			this->panel5->Controls->Add(this->mlpNeuronLabel9);
			this->panel5->Controls->Add(this->mlpNeuronBox8);
			this->panel5->Controls->Add(this->mlpNeuronLabel8);
			this->panel5->Controls->Add(this->mlpNeuronBox7);
			this->panel5->Controls->Add(this->mlpNeuronLabel7);
			this->panel5->Controls->Add(this->mlpNeuronBox6);
			this->panel5->Controls->Add(this->mlpNeuronLabel6);
			this->panel5->Controls->Add(this->mlpNeuronBox5);
			this->panel5->Controls->Add(this->mlpNeuronLabel5);
			this->panel5->Controls->Add(this->mlpNeuronBox4);
			this->panel5->Controls->Add(this->mlpNeuronLabel4);
			this->panel5->Controls->Add(this->mlpNeuronBox3);
			this->panel5->Controls->Add(this->mlpNeuronLabel3);
			this->panel5->Controls->Add(this->mlpNeuronBox2);
			this->panel5->Controls->Add(this->mlpNeuronLabel2);
			this->panel5->Controls->Add(this->mlpNeuronBox1);
			this->panel5->Controls->Add(this->mlpNeuronLabel1);
			this->panel5->Location = System::Drawing::Point(283, 121);
			this->panel5->Name = L"panel5";
			this->panel5->Size = System::Drawing::Size(215, 250);
			this->panel5->TabIndex = 122;
			// 
			// mlpNeuronBox10
			// 
			this->mlpNeuronBox10->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->mlpNeuronBox10->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->mlpNeuronBox10->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronBox10->Location = System::Drawing::Point(115, 228);
			this->mlpNeuronBox10->Margin = System::Windows::Forms::Padding(2);
			this->mlpNeuronBox10->Name = L"mlpNeuronBox10";
			this->mlpNeuronBox10->Size = System::Drawing::Size(45, 20);
			this->mlpNeuronBox10->TabIndex = 142;
			this->mlpNeuronBox10->Text = L"32";
			this->mlpNeuronBox10->Visible = false;
			// 
			// mlpNeuronLabel10
			// 
			this->mlpNeuronLabel10->AutoSize = true;
			this->mlpNeuronLabel10->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->mlpNeuronLabel10->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronLabel10->Location = System::Drawing::Point(3, 229);
			this->mlpNeuronLabel10->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->mlpNeuronLabel10->Name = L"mlpNeuronLabel10";
			this->mlpNeuronLabel10->Size = System::Drawing::Size(108, 17);
			this->mlpNeuronLabel10->TabIndex = 141;
			this->mlpNeuronLabel10->Text = L"Layer10 Neurons:";
			this->mlpNeuronLabel10->Visible = false;
			// 
			// mlpNeuronBox9
			// 
			this->mlpNeuronBox9->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->mlpNeuronBox9->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->mlpNeuronBox9->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronBox9->Location = System::Drawing::Point(115, 203);
			this->mlpNeuronBox9->Margin = System::Windows::Forms::Padding(2);
			this->mlpNeuronBox9->Name = L"mlpNeuronBox9";
			this->mlpNeuronBox9->Size = System::Drawing::Size(45, 20);
			this->mlpNeuronBox9->TabIndex = 140;
			this->mlpNeuronBox9->Text = L"32";
			this->mlpNeuronBox9->Visible = false;
			// 
			// mlpNeuronLabel9
			// 
			this->mlpNeuronLabel9->AutoSize = true;
			this->mlpNeuronLabel9->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->mlpNeuronLabel9->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronLabel9->Location = System::Drawing::Point(3, 204);
			this->mlpNeuronLabel9->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->mlpNeuronLabel9->Name = L"mlpNeuronLabel9";
			this->mlpNeuronLabel9->Size = System::Drawing::Size(101, 17);
			this->mlpNeuronLabel9->TabIndex = 139;
			this->mlpNeuronLabel9->Text = L"Layer9 Neurons:";
			this->mlpNeuronLabel9->Visible = false;
			// 
			// mlpNeuronBox8
			// 
			this->mlpNeuronBox8->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->mlpNeuronBox8->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->mlpNeuronBox8->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronBox8->Location = System::Drawing::Point(115, 178);
			this->mlpNeuronBox8->Margin = System::Windows::Forms::Padding(2);
			this->mlpNeuronBox8->Name = L"mlpNeuronBox8";
			this->mlpNeuronBox8->Size = System::Drawing::Size(45, 20);
			this->mlpNeuronBox8->TabIndex = 138;
			this->mlpNeuronBox8->Text = L"32";
			this->mlpNeuronBox8->Visible = false;
			// 
			// mlpNeuronLabel8
			// 
			this->mlpNeuronLabel8->AutoSize = true;
			this->mlpNeuronLabel8->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->mlpNeuronLabel8->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronLabel8->Location = System::Drawing::Point(3, 179);
			this->mlpNeuronLabel8->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->mlpNeuronLabel8->Name = L"mlpNeuronLabel8";
			this->mlpNeuronLabel8->Size = System::Drawing::Size(101, 17);
			this->mlpNeuronLabel8->TabIndex = 137;
			this->mlpNeuronLabel8->Text = L"Layer8 Neurons:";
			this->mlpNeuronLabel8->Visible = false;
			// 
			// mlpNeuronBox7
			// 
			this->mlpNeuronBox7->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->mlpNeuronBox7->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->mlpNeuronBox7->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronBox7->Location = System::Drawing::Point(115, 153);
			this->mlpNeuronBox7->Margin = System::Windows::Forms::Padding(2);
			this->mlpNeuronBox7->Name = L"mlpNeuronBox7";
			this->mlpNeuronBox7->Size = System::Drawing::Size(45, 20);
			this->mlpNeuronBox7->TabIndex = 136;
			this->mlpNeuronBox7->Text = L"32";
			this->mlpNeuronBox7->Visible = false;
			// 
			// mlpNeuronLabel7
			// 
			this->mlpNeuronLabel7->AutoSize = true;
			this->mlpNeuronLabel7->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->mlpNeuronLabel7->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronLabel7->Location = System::Drawing::Point(3, 154);
			this->mlpNeuronLabel7->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->mlpNeuronLabel7->Name = L"mlpNeuronLabel7";
			this->mlpNeuronLabel7->Size = System::Drawing::Size(101, 17);
			this->mlpNeuronLabel7->TabIndex = 135;
			this->mlpNeuronLabel7->Text = L"Layer7 Neurons:";
			this->mlpNeuronLabel7->Visible = false;
			// 
			// mlpNeuronBox6
			// 
			this->mlpNeuronBox6->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->mlpNeuronBox6->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->mlpNeuronBox6->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronBox6->Location = System::Drawing::Point(115, 128);
			this->mlpNeuronBox6->Margin = System::Windows::Forms::Padding(2);
			this->mlpNeuronBox6->Name = L"mlpNeuronBox6";
			this->mlpNeuronBox6->Size = System::Drawing::Size(45, 20);
			this->mlpNeuronBox6->TabIndex = 134;
			this->mlpNeuronBox6->Text = L"32";
			this->mlpNeuronBox6->Visible = false;
			// 
			// mlpNeuronLabel6
			// 
			this->mlpNeuronLabel6->AutoSize = true;
			this->mlpNeuronLabel6->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->mlpNeuronLabel6->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronLabel6->Location = System::Drawing::Point(3, 129);
			this->mlpNeuronLabel6->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->mlpNeuronLabel6->Name = L"mlpNeuronLabel6";
			this->mlpNeuronLabel6->Size = System::Drawing::Size(101, 17);
			this->mlpNeuronLabel6->TabIndex = 133;
			this->mlpNeuronLabel6->Text = L"Layer6 Neurons:";
			this->mlpNeuronLabel6->Visible = false;
			// 
			// mlpNeuronBox5
			// 
			this->mlpNeuronBox5->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->mlpNeuronBox5->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->mlpNeuronBox5->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronBox5->Location = System::Drawing::Point(115, 103);
			this->mlpNeuronBox5->Margin = System::Windows::Forms::Padding(2);
			this->mlpNeuronBox5->Name = L"mlpNeuronBox5";
			this->mlpNeuronBox5->Size = System::Drawing::Size(45, 20);
			this->mlpNeuronBox5->TabIndex = 132;
			this->mlpNeuronBox5->Text = L"32";
			this->mlpNeuronBox5->Visible = false;
			// 
			// mlpNeuronLabel5
			// 
			this->mlpNeuronLabel5->AutoSize = true;
			this->mlpNeuronLabel5->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->mlpNeuronLabel5->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronLabel5->Location = System::Drawing::Point(3, 104);
			this->mlpNeuronLabel5->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->mlpNeuronLabel5->Name = L"mlpNeuronLabel5";
			this->mlpNeuronLabel5->Size = System::Drawing::Size(101, 17);
			this->mlpNeuronLabel5->TabIndex = 131;
			this->mlpNeuronLabel5->Text = L"Layer5 Neurons:";
			this->mlpNeuronLabel5->Visible = false;
			// 
			// mlpNeuronBox4
			// 
			this->mlpNeuronBox4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->mlpNeuronBox4->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->mlpNeuronBox4->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronBox4->Location = System::Drawing::Point(115, 78);
			this->mlpNeuronBox4->Margin = System::Windows::Forms::Padding(2);
			this->mlpNeuronBox4->Name = L"mlpNeuronBox4";
			this->mlpNeuronBox4->Size = System::Drawing::Size(45, 20);
			this->mlpNeuronBox4->TabIndex = 130;
			this->mlpNeuronBox4->Text = L"32";
			this->mlpNeuronBox4->Visible = false;
			// 
			// mlpNeuronLabel4
			// 
			this->mlpNeuronLabel4->AutoSize = true;
			this->mlpNeuronLabel4->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->mlpNeuronLabel4->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronLabel4->Location = System::Drawing::Point(3, 79);
			this->mlpNeuronLabel4->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->mlpNeuronLabel4->Name = L"mlpNeuronLabel4";
			this->mlpNeuronLabel4->Size = System::Drawing::Size(101, 17);
			this->mlpNeuronLabel4->TabIndex = 129;
			this->mlpNeuronLabel4->Text = L"Layer4 Neurons:";
			this->mlpNeuronLabel4->Visible = false;
			// 
			// mlpNeuronBox3
			// 
			this->mlpNeuronBox3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->mlpNeuronBox3->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->mlpNeuronBox3->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronBox3->Location = System::Drawing::Point(115, 53);
			this->mlpNeuronBox3->Margin = System::Windows::Forms::Padding(2);
			this->mlpNeuronBox3->Name = L"mlpNeuronBox3";
			this->mlpNeuronBox3->Size = System::Drawing::Size(45, 20);
			this->mlpNeuronBox3->TabIndex = 128;
			this->mlpNeuronBox3->Text = L"32";
			this->mlpNeuronBox3->Visible = false;
			// 
			// mlpNeuronLabel3
			// 
			this->mlpNeuronLabel3->AutoSize = true;
			this->mlpNeuronLabel3->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->mlpNeuronLabel3->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronLabel3->Location = System::Drawing::Point(3, 54);
			this->mlpNeuronLabel3->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->mlpNeuronLabel3->Name = L"mlpNeuronLabel3";
			this->mlpNeuronLabel3->Size = System::Drawing::Size(101, 17);
			this->mlpNeuronLabel3->TabIndex = 127;
			this->mlpNeuronLabel3->Text = L"Layer3 Neurons:";
			this->mlpNeuronLabel3->Visible = false;
			// 
			// mlpNeuronBox2
			// 
			this->mlpNeuronBox2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->mlpNeuronBox2->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->mlpNeuronBox2->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronBox2->Location = System::Drawing::Point(115, 28);
			this->mlpNeuronBox2->Margin = System::Windows::Forms::Padding(2);
			this->mlpNeuronBox2->Name = L"mlpNeuronBox2";
			this->mlpNeuronBox2->Size = System::Drawing::Size(45, 20);
			this->mlpNeuronBox2->TabIndex = 126;
			this->mlpNeuronBox2->Text = L"10";
			// 
			// mlpNeuronLabel2
			// 
			this->mlpNeuronLabel2->AutoSize = true;
			this->mlpNeuronLabel2->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->mlpNeuronLabel2->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronLabel2->Location = System::Drawing::Point(3, 29);
			this->mlpNeuronLabel2->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->mlpNeuronLabel2->Name = L"mlpNeuronLabel2";
			this->mlpNeuronLabel2->Size = System::Drawing::Size(101, 17);
			this->mlpNeuronLabel2->TabIndex = 125;
			this->mlpNeuronLabel2->Text = L"Layer2 Neurons:";
			// 
			// mlpNeuronBox1
			// 
			this->mlpNeuronBox1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->mlpNeuronBox1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->mlpNeuronBox1->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronBox1->Location = System::Drawing::Point(115, 3);
			this->mlpNeuronBox1->Margin = System::Windows::Forms::Padding(2);
			this->mlpNeuronBox1->Name = L"mlpNeuronBox1";
			this->mlpNeuronBox1->Size = System::Drawing::Size(45, 20);
			this->mlpNeuronBox1->TabIndex = 124;
			this->mlpNeuronBox1->Text = L"64";
			// 
			// mlpNeuronLabel1
			// 
			this->mlpNeuronLabel1->AutoSize = true;
			this->mlpNeuronLabel1->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->mlpNeuronLabel1->ForeColor = System::Drawing::Color::White;
			this->mlpNeuronLabel1->Location = System::Drawing::Point(3, 4);
			this->mlpNeuronLabel1->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->mlpNeuronLabel1->Name = L"mlpNeuronLabel1";
			this->mlpNeuronLabel1->Size = System::Drawing::Size(101, 17);
			this->mlpNeuronLabel1->TabIndex = 123;
			this->mlpNeuronLabel1->Text = L"Layer1 Neurons:";
			// 
			// comboBox2
			// 
			this->comboBox2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->comboBox2->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->comboBox2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->comboBox2->ForeColor = System::Drawing::Color::White;
			this->comboBox2->FormattingEnabled = true;
			this->comboBox2->Items->AddRange(gcnew cli::array< System::Object^  >(10) {
				L"1", L"2", L"3", L"4", L"5", L"6", L"7", L"8",
					L"9", L"10"
			});
			this->comboBox2->Location = System::Drawing::Point(373, 59);
			this->comboBox2->Margin = System::Windows::Forms::Padding(2);
			this->comboBox2->Name = L"comboBox2";
			this->comboBox2->Size = System::Drawing::Size(45, 21);
			this->comboBox2->TabIndex = 121;
			this->comboBox2->SelectedIndexChanged += gcnew System::EventHandler(this, &Main::comboBox2_SelectedIndexChanged);
			// 
			// label21
			// 
			this->label21->AutoSize = true;
			this->label21->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label21->ForeColor = System::Drawing::Color::White;
			this->label21->Location = System::Drawing::Point(283, 61);
			this->label21->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label21->Name = L"label21";
			this->label21->Size = System::Drawing::Size(82, 17);
			this->label21->TabIndex = 120;
			this->label21->Text = L"Layer Count:";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label7->ForeColor = System::Drawing::Color::White;
			this->label7->Location = System::Drawing::Point(283, 6);
			this->label7->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(76, 16);
			this->label7->TabIndex = 47;
			this->label7->Text = L"MLP Settings";
			// 
			// panel3
			// 
			this->panel3->AutoScroll = true;
			this->panel3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(50)), static_cast<System::Int32>(static_cast<System::Byte>(50)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->panel3->Controls->Add(this->layerPaddingBox10);
			this->panel3->Controls->Add(this->layerHeightBox10);
			this->panel3->Controls->Add(this->layerWidthBox10);
			this->panel3->Controls->Add(this->layerCountBox10);
			this->panel3->Controls->Add(this->layerFilterLabel10);
			this->panel3->Controls->Add(this->layerPaddingBox9);
			this->panel3->Controls->Add(this->layerHeightBox9);
			this->panel3->Controls->Add(this->layerWidthBox9);
			this->panel3->Controls->Add(this->layerCountBox9);
			this->panel3->Controls->Add(this->layerFilterLabel9);
			this->panel3->Controls->Add(this->layerPaddingBox8);
			this->panel3->Controls->Add(this->layerHeightBox8);
			this->panel3->Controls->Add(this->layerWidthBox8);
			this->panel3->Controls->Add(this->layerCountBox8);
			this->panel3->Controls->Add(this->layerFilterLabel8);
			this->panel3->Controls->Add(this->layerPaddingBox7);
			this->panel3->Controls->Add(this->layerHeightBox7);
			this->panel3->Controls->Add(this->layerWidthBox7);
			this->panel3->Controls->Add(this->layerCountBox7);
			this->panel3->Controls->Add(this->layerFilterLabel7);
			this->panel3->Controls->Add(this->layerPaddingBox6);
			this->panel3->Controls->Add(this->layerHeightBox6);
			this->panel3->Controls->Add(this->layerWidthBox6);
			this->panel3->Controls->Add(this->layerCountBox6);
			this->panel3->Controls->Add(this->layerFilterLabel6);
			this->panel3->Controls->Add(this->layerPaddingBox5);
			this->panel3->Controls->Add(this->layerHeightBox5);
			this->panel3->Controls->Add(this->layerWidthBox5);
			this->panel3->Controls->Add(this->layerCountBox5);
			this->panel3->Controls->Add(this->layerFilterLabel5);
			this->panel3->Controls->Add(this->layerPaddingBox4);
			this->panel3->Controls->Add(this->layerHeightBox4);
			this->panel3->Controls->Add(this->layerWidthBox4);
			this->panel3->Controls->Add(this->layerCountBox4);
			this->panel3->Controls->Add(this->layerFilterLabel4);
			this->panel3->Controls->Add(this->layerPaddingBox3);
			this->panel3->Controls->Add(this->layerHeightBox3);
			this->panel3->Controls->Add(this->layerWidthBox3);
			this->panel3->Controls->Add(this->layerCountBox3);
			this->panel3->Controls->Add(this->layerFilterLabel3);
			this->panel3->Controls->Add(this->layerPaddingBox2);
			this->panel3->Controls->Add(this->layerHeightBox2);
			this->panel3->Controls->Add(this->layerWidthBox2);
			this->panel3->Controls->Add(this->layerCountBox2);
			this->panel3->Controls->Add(this->layerFilterLabel2);
			this->panel3->Controls->Add(this->layerPaddingBox1);
			this->panel3->Controls->Add(this->layerHeightBox1);
			this->panel3->Controls->Add(this->layerWidthBox1);
			this->panel3->Controls->Add(this->layerCountBox1);
			this->panel3->Controls->Add(this->layerFilterLabel1);
			this->panel3->Location = System::Drawing::Point(3, 121);
			this->panel3->Name = L"panel3";
			this->panel3->Size = System::Drawing::Size(240, 250);
			this->panel3->TabIndex = 72;
			// 
			// layerPaddingBox10
			// 
			this->layerPaddingBox10->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerPaddingBox10->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerPaddingBox10->ForeColor = System::Drawing::Color::White;
			this->layerPaddingBox10->Location = System::Drawing::Point(190, 228);
			this->layerPaddingBox10->Margin = System::Windows::Forms::Padding(2);
			this->layerPaddingBox10->Name = L"layerPaddingBox10";
			this->layerPaddingBox10->Size = System::Drawing::Size(24, 20);
			this->layerPaddingBox10->TabIndex = 160;
			this->layerPaddingBox10->Text = L"1";
			this->layerPaddingBox10->Visible = false;
			// 
			// layerHeightBox10
			// 
			this->layerHeightBox10->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerHeightBox10->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerHeightBox10->ForeColor = System::Drawing::Color::White;
			this->layerHeightBox10->Location = System::Drawing::Point(162, 228);
			this->layerHeightBox10->Margin = System::Windows::Forms::Padding(2);
			this->layerHeightBox10->Name = L"layerHeightBox10";
			this->layerHeightBox10->Size = System::Drawing::Size(24, 20);
			this->layerHeightBox10->TabIndex = 112;
			this->layerHeightBox10->Text = L"3";
			this->layerHeightBox10->Visible = false;
			// 
			// layerWidthBox10
			// 
			this->layerWidthBox10->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerWidthBox10->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerWidthBox10->ForeColor = System::Drawing::Color::White;
			this->layerWidthBox10->Location = System::Drawing::Point(134, 228);
			this->layerWidthBox10->Margin = System::Windows::Forms::Padding(2);
			this->layerWidthBox10->Name = L"layerWidthBox10";
			this->layerWidthBox10->Size = System::Drawing::Size(24, 20);
			this->layerWidthBox10->TabIndex = 111;
			this->layerWidthBox10->Text = L"3";
			this->layerWidthBox10->Visible = false;
			// 
			// layerCountBox10
			// 
			this->layerCountBox10->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerCountBox10->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerCountBox10->ForeColor = System::Drawing::Color::White;
			this->layerCountBox10->Location = System::Drawing::Point(100, 228);
			this->layerCountBox10->Margin = System::Windows::Forms::Padding(2);
			this->layerCountBox10->Name = L"layerCountBox10";
			this->layerCountBox10->Size = System::Drawing::Size(30, 20);
			this->layerCountBox10->TabIndex = 110;
			this->layerCountBox10->Text = L"8";
			this->layerCountBox10->Visible = false;
			// 
			// layerFilterLabel10
			// 
			this->layerFilterLabel10->AutoSize = true;
			this->layerFilterLabel10->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->layerFilterLabel10->ForeColor = System::Drawing::Color::White;
			this->layerFilterLabel10->Location = System::Drawing::Point(3, 229);
			this->layerFilterLabel10->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->layerFilterLabel10->Name = L"layerFilterLabel10";
			this->layerFilterLabel10->Size = System::Drawing::Size(89, 17);
			this->layerFilterLabel10->TabIndex = 109;
			this->layerFilterLabel10->Text = L"Layer10 Filter:";
			this->layerFilterLabel10->Visible = false;
			// 
			// layerPaddingBox9
			// 
			this->layerPaddingBox9->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerPaddingBox9->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerPaddingBox9->ForeColor = System::Drawing::Color::White;
			this->layerPaddingBox9->Location = System::Drawing::Point(190, 203);
			this->layerPaddingBox9->Margin = System::Windows::Forms::Padding(2);
			this->layerPaddingBox9->Name = L"layerPaddingBox9";
			this->layerPaddingBox9->Size = System::Drawing::Size(24, 20);
			this->layerPaddingBox9->TabIndex = 159;
			this->layerPaddingBox9->Text = L"1";
			this->layerPaddingBox9->Visible = false;
			// 
			// layerHeightBox9
			// 
			this->layerHeightBox9->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerHeightBox9->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerHeightBox9->ForeColor = System::Drawing::Color::White;
			this->layerHeightBox9->Location = System::Drawing::Point(162, 203);
			this->layerHeightBox9->Margin = System::Windows::Forms::Padding(2);
			this->layerHeightBox9->Name = L"layerHeightBox9";
			this->layerHeightBox9->Size = System::Drawing::Size(24, 20);
			this->layerHeightBox9->TabIndex = 108;
			this->layerHeightBox9->Text = L"3";
			this->layerHeightBox9->Visible = false;
			// 
			// layerWidthBox9
			// 
			this->layerWidthBox9->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerWidthBox9->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerWidthBox9->ForeColor = System::Drawing::Color::White;
			this->layerWidthBox9->Location = System::Drawing::Point(134, 203);
			this->layerWidthBox9->Margin = System::Windows::Forms::Padding(2);
			this->layerWidthBox9->Name = L"layerWidthBox9";
			this->layerWidthBox9->Size = System::Drawing::Size(24, 20);
			this->layerWidthBox9->TabIndex = 107;
			this->layerWidthBox9->Text = L"3";
			this->layerWidthBox9->Visible = false;
			// 
			// layerCountBox9
			// 
			this->layerCountBox9->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerCountBox9->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerCountBox9->ForeColor = System::Drawing::Color::White;
			this->layerCountBox9->Location = System::Drawing::Point(100, 203);
			this->layerCountBox9->Margin = System::Windows::Forms::Padding(2);
			this->layerCountBox9->Name = L"layerCountBox9";
			this->layerCountBox9->Size = System::Drawing::Size(30, 20);
			this->layerCountBox9->TabIndex = 106;
			this->layerCountBox9->Text = L"8";
			this->layerCountBox9->Visible = false;
			// 
			// layerFilterLabel9
			// 
			this->layerFilterLabel9->AutoSize = true;
			this->layerFilterLabel9->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->layerFilterLabel9->ForeColor = System::Drawing::Color::White;
			this->layerFilterLabel9->Location = System::Drawing::Point(3, 204);
			this->layerFilterLabel9->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->layerFilterLabel9->Name = L"layerFilterLabel9";
			this->layerFilterLabel9->Size = System::Drawing::Size(82, 17);
			this->layerFilterLabel9->TabIndex = 105;
			this->layerFilterLabel9->Text = L"Layer9 Filter:";
			this->layerFilterLabel9->Visible = false;
			// 
			// layerPaddingBox8
			// 
			this->layerPaddingBox8->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerPaddingBox8->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerPaddingBox8->ForeColor = System::Drawing::Color::White;
			this->layerPaddingBox8->Location = System::Drawing::Point(190, 178);
			this->layerPaddingBox8->Margin = System::Windows::Forms::Padding(2);
			this->layerPaddingBox8->Name = L"layerPaddingBox8";
			this->layerPaddingBox8->Size = System::Drawing::Size(24, 20);
			this->layerPaddingBox8->TabIndex = 158;
			this->layerPaddingBox8->Text = L"1";
			this->layerPaddingBox8->Visible = false;
			// 
			// layerHeightBox8
			// 
			this->layerHeightBox8->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerHeightBox8->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerHeightBox8->ForeColor = System::Drawing::Color::White;
			this->layerHeightBox8->Location = System::Drawing::Point(162, 178);
			this->layerHeightBox8->Margin = System::Windows::Forms::Padding(2);
			this->layerHeightBox8->Name = L"layerHeightBox8";
			this->layerHeightBox8->Size = System::Drawing::Size(24, 20);
			this->layerHeightBox8->TabIndex = 104;
			this->layerHeightBox8->Text = L"3";
			this->layerHeightBox8->Visible = false;
			// 
			// layerWidthBox8
			// 
			this->layerWidthBox8->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerWidthBox8->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerWidthBox8->ForeColor = System::Drawing::Color::White;
			this->layerWidthBox8->Location = System::Drawing::Point(134, 178);
			this->layerWidthBox8->Margin = System::Windows::Forms::Padding(2);
			this->layerWidthBox8->Name = L"layerWidthBox8";
			this->layerWidthBox8->Size = System::Drawing::Size(24, 20);
			this->layerWidthBox8->TabIndex = 103;
			this->layerWidthBox8->Text = L"3";
			this->layerWidthBox8->Visible = false;
			// 
			// layerCountBox8
			// 
			this->layerCountBox8->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerCountBox8->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerCountBox8->ForeColor = System::Drawing::Color::White;
			this->layerCountBox8->Location = System::Drawing::Point(100, 178);
			this->layerCountBox8->Margin = System::Windows::Forms::Padding(2);
			this->layerCountBox8->Name = L"layerCountBox8";
			this->layerCountBox8->Size = System::Drawing::Size(30, 20);
			this->layerCountBox8->TabIndex = 102;
			this->layerCountBox8->Text = L"8";
			this->layerCountBox8->Visible = false;
			// 
			// layerFilterLabel8
			// 
			this->layerFilterLabel8->AutoSize = true;
			this->layerFilterLabel8->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->layerFilterLabel8->ForeColor = System::Drawing::Color::White;
			this->layerFilterLabel8->Location = System::Drawing::Point(3, 179);
			this->layerFilterLabel8->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->layerFilterLabel8->Name = L"layerFilterLabel8";
			this->layerFilterLabel8->Size = System::Drawing::Size(82, 17);
			this->layerFilterLabel8->TabIndex = 101;
			this->layerFilterLabel8->Text = L"Layer8 Filter:";
			this->layerFilterLabel8->Visible = false;
			// 
			// layerPaddingBox7
			// 
			this->layerPaddingBox7->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerPaddingBox7->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerPaddingBox7->ForeColor = System::Drawing::Color::White;
			this->layerPaddingBox7->Location = System::Drawing::Point(190, 153);
			this->layerPaddingBox7->Margin = System::Windows::Forms::Padding(2);
			this->layerPaddingBox7->Name = L"layerPaddingBox7";
			this->layerPaddingBox7->Size = System::Drawing::Size(24, 20);
			this->layerPaddingBox7->TabIndex = 157;
			this->layerPaddingBox7->Text = L"1";
			this->layerPaddingBox7->Visible = false;
			// 
			// layerHeightBox7
			// 
			this->layerHeightBox7->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerHeightBox7->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerHeightBox7->ForeColor = System::Drawing::Color::White;
			this->layerHeightBox7->Location = System::Drawing::Point(162, 153);
			this->layerHeightBox7->Margin = System::Windows::Forms::Padding(2);
			this->layerHeightBox7->Name = L"layerHeightBox7";
			this->layerHeightBox7->Size = System::Drawing::Size(24, 20);
			this->layerHeightBox7->TabIndex = 100;
			this->layerHeightBox7->Text = L"3";
			this->layerHeightBox7->Visible = false;
			// 
			// layerWidthBox7
			// 
			this->layerWidthBox7->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerWidthBox7->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerWidthBox7->ForeColor = System::Drawing::Color::White;
			this->layerWidthBox7->Location = System::Drawing::Point(134, 153);
			this->layerWidthBox7->Margin = System::Windows::Forms::Padding(2);
			this->layerWidthBox7->Name = L"layerWidthBox7";
			this->layerWidthBox7->Size = System::Drawing::Size(24, 20);
			this->layerWidthBox7->TabIndex = 99;
			this->layerWidthBox7->Text = L"3";
			this->layerWidthBox7->Visible = false;
			// 
			// layerCountBox7
			// 
			this->layerCountBox7->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerCountBox7->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerCountBox7->ForeColor = System::Drawing::Color::White;
			this->layerCountBox7->Location = System::Drawing::Point(100, 153);
			this->layerCountBox7->Margin = System::Windows::Forms::Padding(2);
			this->layerCountBox7->Name = L"layerCountBox7";
			this->layerCountBox7->Size = System::Drawing::Size(30, 20);
			this->layerCountBox7->TabIndex = 98;
			this->layerCountBox7->Text = L"8";
			this->layerCountBox7->Visible = false;
			// 
			// layerFilterLabel7
			// 
			this->layerFilterLabel7->AutoSize = true;
			this->layerFilterLabel7->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->layerFilterLabel7->ForeColor = System::Drawing::Color::White;
			this->layerFilterLabel7->Location = System::Drawing::Point(3, 154);
			this->layerFilterLabel7->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->layerFilterLabel7->Name = L"layerFilterLabel7";
			this->layerFilterLabel7->Size = System::Drawing::Size(82, 17);
			this->layerFilterLabel7->TabIndex = 97;
			this->layerFilterLabel7->Text = L"Layer7 Filter:";
			this->layerFilterLabel7->Visible = false;
			// 
			// layerPaddingBox6
			// 
			this->layerPaddingBox6->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerPaddingBox6->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerPaddingBox6->ForeColor = System::Drawing::Color::White;
			this->layerPaddingBox6->Location = System::Drawing::Point(190, 128);
			this->layerPaddingBox6->Margin = System::Windows::Forms::Padding(2);
			this->layerPaddingBox6->Name = L"layerPaddingBox6";
			this->layerPaddingBox6->Size = System::Drawing::Size(24, 20);
			this->layerPaddingBox6->TabIndex = 156;
			this->layerPaddingBox6->Text = L"1";
			this->layerPaddingBox6->Visible = false;
			// 
			// layerHeightBox6
			// 
			this->layerHeightBox6->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerHeightBox6->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerHeightBox6->ForeColor = System::Drawing::Color::White;
			this->layerHeightBox6->Location = System::Drawing::Point(162, 128);
			this->layerHeightBox6->Margin = System::Windows::Forms::Padding(2);
			this->layerHeightBox6->Name = L"layerHeightBox6";
			this->layerHeightBox6->Size = System::Drawing::Size(24, 20);
			this->layerHeightBox6->TabIndex = 96;
			this->layerHeightBox6->Text = L"3";
			this->layerHeightBox6->Visible = false;
			// 
			// layerWidthBox6
			// 
			this->layerWidthBox6->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerWidthBox6->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerWidthBox6->ForeColor = System::Drawing::Color::White;
			this->layerWidthBox6->Location = System::Drawing::Point(134, 128);
			this->layerWidthBox6->Margin = System::Windows::Forms::Padding(2);
			this->layerWidthBox6->Name = L"layerWidthBox6";
			this->layerWidthBox6->Size = System::Drawing::Size(24, 20);
			this->layerWidthBox6->TabIndex = 95;
			this->layerWidthBox6->Text = L"3";
			this->layerWidthBox6->Visible = false;
			// 
			// layerCountBox6
			// 
			this->layerCountBox6->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerCountBox6->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerCountBox6->ForeColor = System::Drawing::Color::White;
			this->layerCountBox6->Location = System::Drawing::Point(100, 128);
			this->layerCountBox6->Margin = System::Windows::Forms::Padding(2);
			this->layerCountBox6->Name = L"layerCountBox6";
			this->layerCountBox6->Size = System::Drawing::Size(30, 20);
			this->layerCountBox6->TabIndex = 94;
			this->layerCountBox6->Text = L"8";
			this->layerCountBox6->Visible = false;
			// 
			// layerFilterLabel6
			// 
			this->layerFilterLabel6->AutoSize = true;
			this->layerFilterLabel6->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->layerFilterLabel6->ForeColor = System::Drawing::Color::White;
			this->layerFilterLabel6->Location = System::Drawing::Point(3, 129);
			this->layerFilterLabel6->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->layerFilterLabel6->Name = L"layerFilterLabel6";
			this->layerFilterLabel6->Size = System::Drawing::Size(82, 17);
			this->layerFilterLabel6->TabIndex = 93;
			this->layerFilterLabel6->Text = L"Layer6 Filter:";
			this->layerFilterLabel6->Visible = false;
			// 
			// layerPaddingBox5
			// 
			this->layerPaddingBox5->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerPaddingBox5->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerPaddingBox5->ForeColor = System::Drawing::Color::White;
			this->layerPaddingBox5->Location = System::Drawing::Point(190, 103);
			this->layerPaddingBox5->Margin = System::Windows::Forms::Padding(2);
			this->layerPaddingBox5->Name = L"layerPaddingBox5";
			this->layerPaddingBox5->Size = System::Drawing::Size(24, 20);
			this->layerPaddingBox5->TabIndex = 155;
			this->layerPaddingBox5->Text = L"1";
			this->layerPaddingBox5->Visible = false;
			// 
			// layerHeightBox5
			// 
			this->layerHeightBox5->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerHeightBox5->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerHeightBox5->ForeColor = System::Drawing::Color::White;
			this->layerHeightBox5->Location = System::Drawing::Point(162, 103);
			this->layerHeightBox5->Margin = System::Windows::Forms::Padding(2);
			this->layerHeightBox5->Name = L"layerHeightBox5";
			this->layerHeightBox5->Size = System::Drawing::Size(24, 20);
			this->layerHeightBox5->TabIndex = 92;
			this->layerHeightBox5->Text = L"3";
			this->layerHeightBox5->Visible = false;
			// 
			// layerWidthBox5
			// 
			this->layerWidthBox5->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerWidthBox5->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerWidthBox5->ForeColor = System::Drawing::Color::White;
			this->layerWidthBox5->Location = System::Drawing::Point(134, 103);
			this->layerWidthBox5->Margin = System::Windows::Forms::Padding(2);
			this->layerWidthBox5->Name = L"layerWidthBox5";
			this->layerWidthBox5->Size = System::Drawing::Size(24, 20);
			this->layerWidthBox5->TabIndex = 91;
			this->layerWidthBox5->Text = L"3";
			this->layerWidthBox5->Visible = false;
			// 
			// layerCountBox5
			// 
			this->layerCountBox5->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerCountBox5->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerCountBox5->ForeColor = System::Drawing::Color::White;
			this->layerCountBox5->Location = System::Drawing::Point(100, 103);
			this->layerCountBox5->Margin = System::Windows::Forms::Padding(2);
			this->layerCountBox5->Name = L"layerCountBox5";
			this->layerCountBox5->Size = System::Drawing::Size(30, 20);
			this->layerCountBox5->TabIndex = 90;
			this->layerCountBox5->Text = L"8";
			this->layerCountBox5->Visible = false;
			// 
			// layerFilterLabel5
			// 
			this->layerFilterLabel5->AutoSize = true;
			this->layerFilterLabel5->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->layerFilterLabel5->ForeColor = System::Drawing::Color::White;
			this->layerFilterLabel5->Location = System::Drawing::Point(3, 104);
			this->layerFilterLabel5->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->layerFilterLabel5->Name = L"layerFilterLabel5";
			this->layerFilterLabel5->Size = System::Drawing::Size(82, 17);
			this->layerFilterLabel5->TabIndex = 89;
			this->layerFilterLabel5->Text = L"Layer5 Filter:";
			this->layerFilterLabel5->Visible = false;
			// 
			// layerPaddingBox4
			// 
			this->layerPaddingBox4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerPaddingBox4->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerPaddingBox4->ForeColor = System::Drawing::Color::White;
			this->layerPaddingBox4->Location = System::Drawing::Point(190, 78);
			this->layerPaddingBox4->Margin = System::Windows::Forms::Padding(2);
			this->layerPaddingBox4->Name = L"layerPaddingBox4";
			this->layerPaddingBox4->Size = System::Drawing::Size(24, 20);
			this->layerPaddingBox4->TabIndex = 154;
			this->layerPaddingBox4->Text = L"1";
			this->layerPaddingBox4->Visible = false;
			// 
			// layerHeightBox4
			// 
			this->layerHeightBox4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerHeightBox4->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerHeightBox4->ForeColor = System::Drawing::Color::White;
			this->layerHeightBox4->Location = System::Drawing::Point(162, 78);
			this->layerHeightBox4->Margin = System::Windows::Forms::Padding(2);
			this->layerHeightBox4->Name = L"layerHeightBox4";
			this->layerHeightBox4->Size = System::Drawing::Size(24, 20);
			this->layerHeightBox4->TabIndex = 88;
			this->layerHeightBox4->Text = L"3";
			this->layerHeightBox4->Visible = false;
			// 
			// layerWidthBox4
			// 
			this->layerWidthBox4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerWidthBox4->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerWidthBox4->ForeColor = System::Drawing::Color::White;
			this->layerWidthBox4->Location = System::Drawing::Point(134, 78);
			this->layerWidthBox4->Margin = System::Windows::Forms::Padding(2);
			this->layerWidthBox4->Name = L"layerWidthBox4";
			this->layerWidthBox4->Size = System::Drawing::Size(24, 20);
			this->layerWidthBox4->TabIndex = 87;
			this->layerWidthBox4->Text = L"3";
			this->layerWidthBox4->Visible = false;
			// 
			// layerCountBox4
			// 
			this->layerCountBox4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerCountBox4->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerCountBox4->ForeColor = System::Drawing::Color::White;
			this->layerCountBox4->Location = System::Drawing::Point(100, 78);
			this->layerCountBox4->Margin = System::Windows::Forms::Padding(2);
			this->layerCountBox4->Name = L"layerCountBox4";
			this->layerCountBox4->Size = System::Drawing::Size(30, 20);
			this->layerCountBox4->TabIndex = 86;
			this->layerCountBox4->Text = L"8";
			this->layerCountBox4->Visible = false;
			// 
			// layerFilterLabel4
			// 
			this->layerFilterLabel4->AutoSize = true;
			this->layerFilterLabel4->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->layerFilterLabel4->ForeColor = System::Drawing::Color::White;
			this->layerFilterLabel4->Location = System::Drawing::Point(3, 79);
			this->layerFilterLabel4->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->layerFilterLabel4->Name = L"layerFilterLabel4";
			this->layerFilterLabel4->Size = System::Drawing::Size(82, 17);
			this->layerFilterLabel4->TabIndex = 85;
			this->layerFilterLabel4->Text = L"Layer4 Filter:";
			this->layerFilterLabel4->Visible = false;
			// 
			// layerPaddingBox3
			// 
			this->layerPaddingBox3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerPaddingBox3->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerPaddingBox3->ForeColor = System::Drawing::Color::White;
			this->layerPaddingBox3->Location = System::Drawing::Point(190, 53);
			this->layerPaddingBox3->Margin = System::Windows::Forms::Padding(2);
			this->layerPaddingBox3->Name = L"layerPaddingBox3";
			this->layerPaddingBox3->Size = System::Drawing::Size(24, 20);
			this->layerPaddingBox3->TabIndex = 153;
			this->layerPaddingBox3->Text = L"1";
			this->layerPaddingBox3->Visible = false;
			// 
			// layerHeightBox3
			// 
			this->layerHeightBox3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerHeightBox3->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerHeightBox3->ForeColor = System::Drawing::Color::White;
			this->layerHeightBox3->Location = System::Drawing::Point(162, 53);
			this->layerHeightBox3->Margin = System::Windows::Forms::Padding(2);
			this->layerHeightBox3->Name = L"layerHeightBox3";
			this->layerHeightBox3->Size = System::Drawing::Size(24, 20);
			this->layerHeightBox3->TabIndex = 84;
			this->layerHeightBox3->Text = L"3";
			this->layerHeightBox3->Visible = false;
			// 
			// layerWidthBox3
			// 
			this->layerWidthBox3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerWidthBox3->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerWidthBox3->ForeColor = System::Drawing::Color::White;
			this->layerWidthBox3->Location = System::Drawing::Point(134, 53);
			this->layerWidthBox3->Margin = System::Windows::Forms::Padding(2);
			this->layerWidthBox3->Name = L"layerWidthBox3";
			this->layerWidthBox3->Size = System::Drawing::Size(24, 20);
			this->layerWidthBox3->TabIndex = 83;
			this->layerWidthBox3->Text = L"3";
			this->layerWidthBox3->Visible = false;
			// 
			// layerCountBox3
			// 
			this->layerCountBox3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerCountBox3->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerCountBox3->ForeColor = System::Drawing::Color::White;
			this->layerCountBox3->Location = System::Drawing::Point(100, 53);
			this->layerCountBox3->Margin = System::Windows::Forms::Padding(2);
			this->layerCountBox3->Name = L"layerCountBox3";
			this->layerCountBox3->Size = System::Drawing::Size(30, 20);
			this->layerCountBox3->TabIndex = 82;
			this->layerCountBox3->Text = L"8";
			this->layerCountBox3->Visible = false;
			// 
			// layerFilterLabel3
			// 
			this->layerFilterLabel3->AutoSize = true;
			this->layerFilterLabel3->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->layerFilterLabel3->ForeColor = System::Drawing::Color::White;
			this->layerFilterLabel3->Location = System::Drawing::Point(3, 54);
			this->layerFilterLabel3->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->layerFilterLabel3->Name = L"layerFilterLabel3";
			this->layerFilterLabel3->Size = System::Drawing::Size(82, 17);
			this->layerFilterLabel3->TabIndex = 81;
			this->layerFilterLabel3->Text = L"Layer3 Filter:";
			this->layerFilterLabel3->Visible = false;
			// 
			// layerPaddingBox2
			// 
			this->layerPaddingBox2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerPaddingBox2->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerPaddingBox2->ForeColor = System::Drawing::Color::White;
			this->layerPaddingBox2->Location = System::Drawing::Point(190, 28);
			this->layerPaddingBox2->Margin = System::Windows::Forms::Padding(2);
			this->layerPaddingBox2->Name = L"layerPaddingBox2";
			this->layerPaddingBox2->Size = System::Drawing::Size(24, 20);
			this->layerPaddingBox2->TabIndex = 152;
			this->layerPaddingBox2->Text = L"1";
			// 
			// layerHeightBox2
			// 
			this->layerHeightBox2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerHeightBox2->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerHeightBox2->ForeColor = System::Drawing::Color::White;
			this->layerHeightBox2->Location = System::Drawing::Point(162, 28);
			this->layerHeightBox2->Margin = System::Windows::Forms::Padding(2);
			this->layerHeightBox2->Name = L"layerHeightBox2";
			this->layerHeightBox2->Size = System::Drawing::Size(24, 20);
			this->layerHeightBox2->TabIndex = 80;
			this->layerHeightBox2->Text = L"3";
			// 
			// layerWidthBox2
			// 
			this->layerWidthBox2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerWidthBox2->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerWidthBox2->ForeColor = System::Drawing::Color::White;
			this->layerWidthBox2->Location = System::Drawing::Point(134, 28);
			this->layerWidthBox2->Margin = System::Windows::Forms::Padding(2);
			this->layerWidthBox2->Name = L"layerWidthBox2";
			this->layerWidthBox2->Size = System::Drawing::Size(24, 20);
			this->layerWidthBox2->TabIndex = 79;
			this->layerWidthBox2->Text = L"3";
			// 
			// layerCountBox2
			// 
			this->layerCountBox2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerCountBox2->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerCountBox2->ForeColor = System::Drawing::Color::White;
			this->layerCountBox2->Location = System::Drawing::Point(100, 28);
			this->layerCountBox2->Margin = System::Windows::Forms::Padding(2);
			this->layerCountBox2->Name = L"layerCountBox2";
			this->layerCountBox2->Size = System::Drawing::Size(30, 20);
			this->layerCountBox2->TabIndex = 78;
			this->layerCountBox2->Text = L"32";
			// 
			// layerFilterLabel2
			// 
			this->layerFilterLabel2->AutoSize = true;
			this->layerFilterLabel2->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->layerFilterLabel2->ForeColor = System::Drawing::Color::White;
			this->layerFilterLabel2->Location = System::Drawing::Point(3, 29);
			this->layerFilterLabel2->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->layerFilterLabel2->Name = L"layerFilterLabel2";
			this->layerFilterLabel2->Size = System::Drawing::Size(82, 17);
			this->layerFilterLabel2->TabIndex = 77;
			this->layerFilterLabel2->Text = L"Layer2 Filter:";
			// 
			// layerPaddingBox1
			// 
			this->layerPaddingBox1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerPaddingBox1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerPaddingBox1->ForeColor = System::Drawing::Color::White;
			this->layerPaddingBox1->Location = System::Drawing::Point(190, 3);
			this->layerPaddingBox1->Margin = System::Windows::Forms::Padding(2);
			this->layerPaddingBox1->Name = L"layerPaddingBox1";
			this->layerPaddingBox1->Size = System::Drawing::Size(24, 20);
			this->layerPaddingBox1->TabIndex = 151;
			this->layerPaddingBox1->Text = L"1";
			// 
			// layerHeightBox1
			// 
			this->layerHeightBox1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerHeightBox1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerHeightBox1->ForeColor = System::Drawing::Color::White;
			this->layerHeightBox1->Location = System::Drawing::Point(162, 3);
			this->layerHeightBox1->Margin = System::Windows::Forms::Padding(2);
			this->layerHeightBox1->Name = L"layerHeightBox1";
			this->layerHeightBox1->Size = System::Drawing::Size(24, 20);
			this->layerHeightBox1->TabIndex = 76;
			this->layerHeightBox1->Text = L"3";
			// 
			// layerWidthBox1
			// 
			this->layerWidthBox1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerWidthBox1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerWidthBox1->ForeColor = System::Drawing::Color::White;
			this->layerWidthBox1->Location = System::Drawing::Point(134, 3);
			this->layerWidthBox1->Margin = System::Windows::Forms::Padding(2);
			this->layerWidthBox1->Name = L"layerWidthBox1";
			this->layerWidthBox1->Size = System::Drawing::Size(24, 20);
			this->layerWidthBox1->TabIndex = 75;
			this->layerWidthBox1->Text = L"3";
			// 
			// layerCountBox1
			// 
			this->layerCountBox1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->layerCountBox1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->layerCountBox1->ForeColor = System::Drawing::Color::White;
			this->layerCountBox1->Location = System::Drawing::Point(100, 3);
			this->layerCountBox1->Margin = System::Windows::Forms::Padding(2);
			this->layerCountBox1->Name = L"layerCountBox1";
			this->layerCountBox1->Size = System::Drawing::Size(30, 20);
			this->layerCountBox1->TabIndex = 74;
			this->layerCountBox1->Text = L"16";
			// 
			// layerFilterLabel1
			// 
			this->layerFilterLabel1->AutoSize = true;
			this->layerFilterLabel1->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->layerFilterLabel1->ForeColor = System::Drawing::Color::White;
			this->layerFilterLabel1->Location = System::Drawing::Point(3, 4);
			this->layerFilterLabel1->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->layerFilterLabel1->Name = L"layerFilterLabel1";
			this->layerFilterLabel1->Size = System::Drawing::Size(82, 17);
			this->layerFilterLabel1->TabIndex = 73;
			this->layerFilterLabel1->Text = L"Layer1 Filter:";
			// 
			// comboBox1
			// 
			this->comboBox1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->comboBox1->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->comboBox1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->comboBox1->ForeColor = System::Drawing::Color::White;
			this->comboBox1->FormattingEnabled = true;
			this->comboBox1->Items->AddRange(gcnew cli::array< System::Object^  >(10) {
				L"1", L"2", L"3", L"4", L"5", L"6", L"7", L"8",
					L"9", L"10"
			});
			this->comboBox1->Location = System::Drawing::Point(100, 60);
			this->comboBox1->Margin = System::Windows::Forms::Padding(2);
			this->comboBox1->Name = L"comboBox1";
			this->comboBox1->Size = System::Drawing::Size(45, 21);
			this->comboBox1->TabIndex = 71;
			this->comboBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &Main::comboBox1_SelectedIndexChanged);
			// 
			// label18
			// 
			this->label18->AutoSize = true;
			this->label18->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label18->ForeColor = System::Drawing::Color::White;
			this->label18->Location = System::Drawing::Point(10, 62);
			this->label18->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label18->Name = L"label18";
			this->label18->Size = System::Drawing::Size(82, 17);
			this->label18->TabIndex = 70;
			this->label18->Text = L"Layer Count:";
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)));
			this->button4->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button4->ForeColor = System::Drawing::Color::White;
			this->button4->Location = System::Drawing::Point(351, 25);
			this->button4->Margin = System::Windows::Forms::Padding(2);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(44, 19);
			this->button4->TabIndex = 49;
			this->button4->Text = L"...";
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &Main::button4_Click);
			// 
			// button5
			// 
			this->button5->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)));
			this->button5->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button5->ForeColor = System::Drawing::Color::White;
			this->button5->Location = System::Drawing::Point(351, 72);
			this->button5->Margin = System::Windows::Forms::Padding(2);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(44, 19);
			this->button5->TabIndex = 50;
			this->button5->Text = L"...";
			this->button5->UseVisualStyleBackColor = false;
			this->button5->Click += gcnew System::EventHandler(this, &Main::button5_Click);
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)));
			this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button2->ForeColor = System::Drawing::Color::White;
			this->button2->Location = System::Drawing::Point(351, 201);
			this->button2->Margin = System::Windows::Forms::Padding(2);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(44, 19);
			this->button2->TabIndex = 56;
			this->button2->Text = L"...";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &Main::button2_Click);
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)));
			this->button3->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button3->ForeColor = System::Drawing::Color::White;
			this->button3->Location = System::Drawing::Point(351, 153);
			this->button3->Margin = System::Windows::Forms::Padding(2);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(44, 19);
			this->button3->TabIndex = 55;
			this->button3->Text = L"...";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &Main::button3_Click);
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label8->ForeColor = System::Drawing::Color::White;
			this->label8->Location = System::Drawing::Point(13, 179);
			this->label8->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(120, 19);
			this->label8->TabIndex = 54;
			this->label8->Text = L"TEST labels path:";
			// 
			// textBox9
			// 
			this->textBox9->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->textBox9->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->textBox9->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->textBox9->ForeColor = System::Drawing::Color::White;
			this->textBox9->Location = System::Drawing::Point(16, 200);
			this->textBox9->Margin = System::Windows::Forms::Padding(2);
			this->textBox9->Name = L"textBox9";
			this->textBox9->Size = System::Drawing::Size(331, 20);
			this->textBox9->TabIndex = 53;
			this->textBox9->Text = L"C:\\Users\\Efe\\Desktop\\TrainCNN\\TrainCNN\\rakam\\t10k-labels.idx1-ubyte";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label9->ForeColor = System::Drawing::Color::White;
			this->label9->Location = System::Drawing::Point(12, 132);
			this->label9->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(121, 19);
			this->label9->TabIndex = 52;
			this->label9->Text = L"TEST inputs path:";
			// 
			// textBox10
			// 
			this->textBox10->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->textBox10->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->textBox10->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->textBox10->ForeColor = System::Drawing::Color::White;
			this->textBox10->Location = System::Drawing::Point(16, 153);
			this->textBox10->Margin = System::Windows::Forms::Padding(2);
			this->textBox10->Name = L"textBox10";
			this->textBox10->Size = System::Drawing::Size(331, 20);
			this->textBox10->TabIndex = 51;
			this->textBox10->Text = L"C:\\Users\\Efe\\Desktop\\TrainCNN\\TrainCNN\\rakam\\t10k-images.idx3-ubyte";
			// 
			// button6
			// 
			this->button6->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)));
			this->button6->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button6->Font = (gcnew System::Drawing::Font(L"Century Gothic", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->button6->ForeColor = System::Drawing::Color::White;
			this->button6->Location = System::Drawing::Point(15, 235);
			this->button6->Margin = System::Windows::Forms::Padding(2);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(377, 30);
			this->button6->TabIndex = 57;
			this->button6->Text = L"Test";
			this->button6->UseVisualStyleBackColor = false;
			this->button6->Click += gcnew System::EventHandler(this, &Main::button6_Click);
			// 
			// panel2
			// 
			this->panel2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(50)), static_cast<System::Int32>(static_cast<System::Byte>(50)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->panel2->Controls->Add(this->button12);
			this->panel2->Controls->Add(this->textBox4);
			this->panel2->Controls->Add(this->label26);
			this->panel2->Controls->Add(this->errorPerEpochChart);
			this->panel2->Controls->Add(this->label15);
			this->panel2->Controls->Add(this->button1);
			this->panel2->Controls->Add(this->textBox3);
			this->panel2->Controls->Add(this->label3);
			this->panel2->Controls->Add(this->textBox5);
			this->panel2->Controls->Add(this->label5);
			this->panel2->Location = System::Drawing::Point(155, 27);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(522, 455);
			this->panel2->TabIndex = 58;
			this->panel2->Visible = false;
			// 
			// errorPerEpochChart
			// 
			this->errorPerEpochChart->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)));
			chartArea2->AxisX->LabelStyle->ForeColor = System::Drawing::Color::White;
			chartArea2->AxisX->LineColor = System::Drawing::Color::Gray;
			chartArea2->AxisX->MajorGrid->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)));
			chartArea2->AxisY->LabelStyle->ForeColor = System::Drawing::Color::White;
			chartArea2->AxisY->LineColor = System::Drawing::Color::Gray;
			chartArea2->AxisY->MajorGrid->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)));
			chartArea2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(30)));
			chartArea2->Name = L"ChartArea1";
			this->errorPerEpochChart->ChartAreas->Add(chartArea2);
			legend2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(40)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
				static_cast<System::Int32>(static_cast<System::Byte>(40)));
			legend2->ForeColor = System::Drawing::Color::White;
			legend2->Name = L"Legend1";
			this->errorPerEpochChart->Legends->Add(legend2);
			this->errorPerEpochChart->Location = System::Drawing::Point(20, 34);
			this->errorPerEpochChart->Name = L"errorPerEpochChart";
			series2->BorderWidth = 2;
			series2->ChartArea = L"ChartArea1";
			series2->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Line;
			series2->Color = System::Drawing::Color::DeepSkyBlue;
			series2->Legend = L"Legend1";
			series2->Name = L"Error";
			this->errorPerEpochChart->Series->Add(series2);
			this->errorPerEpochChart->Size = System::Drawing::Size(450, 199);
			this->errorPerEpochChart->TabIndex = 48;
			this->errorPerEpochChart->Text = L"chart1";
			// 
			// label15
			// 
			this->label15->AutoSize = true;
			this->label15->Font = (gcnew System::Drawing::Font(L"Century Gothic", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label15->ForeColor = System::Drawing::Color::White;
			this->label15->Location = System::Drawing::Point(17, 12);
			this->label15->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label15->Name = L"label15";
			this->label15->Size = System::Drawing::Size(136, 21);
			this->label15->TabIndex = 47;
			this->label15->Text = L"Error per Epoch";
			// 
			// label16
			// 
			this->label16->AutoSize = true;
			this->label16->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label16->ForeColor = System::Drawing::Color::White;
			this->label16->Location = System::Drawing::Point(13, 311);
			this->label16->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label16->Name = L"label16";
			this->label16->Size = System::Drawing::Size(95, 19);
			this->label16->TabIndex = 59;
			this->label16->Text = L"MLP Weights";
			// 
			// button7
			// 
			this->button7->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)));
			this->button7->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button7->ForeColor = System::Drawing::Color::White;
			this->button7->Location = System::Drawing::Point(351, 331);
			this->button7->Margin = System::Windows::Forms::Padding(2);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(44, 19);
			this->button7->TabIndex = 61;
			this->button7->Text = L"...";
			this->button7->UseVisualStyleBackColor = false;
			this->button7->Click += gcnew System::EventHandler(this, &Main::button7_Click);
			// 
			// textBox17
			// 
			this->textBox17->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->textBox17->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->textBox17->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->textBox17->ForeColor = System::Drawing::Color::White;
			this->textBox17->Location = System::Drawing::Point(16, 330);
			this->textBox17->Margin = System::Windows::Forms::Padding(2);
			this->textBox17->Name = L"textBox17";
			this->textBox17->Size = System::Drawing::Size(331, 20);
			this->textBox17->TabIndex = 60;
			// 
			// button8
			// 
			this->button8->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)));
			this->button8->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button8->ForeColor = System::Drawing::Color::White;
			this->button8->Location = System::Drawing::Point(350, 375);
			this->button8->Margin = System::Windows::Forms::Padding(2);
			this->button8->Name = L"button8";
			this->button8->Size = System::Drawing::Size(44, 19);
			this->button8->TabIndex = 64;
			this->button8->Text = L"...";
			this->button8->UseVisualStyleBackColor = false;
			this->button8->Click += gcnew System::EventHandler(this, &Main::button8_Click);
			// 
			// textBox18
			// 
			this->textBox18->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->textBox18->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->textBox18->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->textBox18->ForeColor = System::Drawing::Color::White;
			this->textBox18->Location = System::Drawing::Point(15, 374);
			this->textBox18->Margin = System::Windows::Forms::Padding(2);
			this->textBox18->Name = L"textBox18";
			this->textBox18->Size = System::Drawing::Size(331, 20);
			this->textBox18->TabIndex = 63;
			// 
			// label17
			// 
			this->label17->AutoSize = true;
			this->label17->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label17->ForeColor = System::Drawing::Color::White;
			this->label17->Location = System::Drawing::Point(12, 355);
			this->label17->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label17->Name = L"label17";
			this->label17->Size = System::Drawing::Size(99, 19);
			this->label17->TabIndex = 62;
			this->label17->Text = L"CNN Weights";
			// 
			// checkBox4
			// 
			this->checkBox4->AutoSize = true;
			this->checkBox4->Checked = true;
			this->checkBox4->CheckState = System::Windows::Forms::CheckState::Checked;
			this->checkBox4->ForeColor = System::Drawing::SystemColors::Control;
			this->checkBox4->Location = System::Drawing::Point(17, 98);
			this->checkBox4->Name = L"checkBox4";
			this->checkBox4->Size = System::Drawing::Size(60, 17);
			this->checkBox4->TabIndex = 68;
			this->checkBox4->Text = L"Rakam";
			this->checkBox4->UseVisualStyleBackColor = true;
			this->checkBox4->CheckedChanged += gcnew System::EventHandler(this, &Main::checkBox4_CheckedChanged);
			// 
			// checkBox5
			// 
			this->checkBox5->AutoSize = true;
			this->checkBox5->ForeColor = System::Drawing::SystemColors::Control;
			this->checkBox5->Location = System::Drawing::Point(91, 98);
			this->checkBox5->Name = L"checkBox5";
			this->checkBox5->Size = System::Drawing::Size(46, 17);
			this->checkBox5->TabIndex = 69;
			this->checkBox5->Text = L"Harf";
			this->checkBox5->UseVisualStyleBackColor = true;
			this->checkBox5->CheckedChanged += gcnew System::EventHandler(this, &Main::checkBox5_CheckedChanged);
			// 
			// panel4
			// 
			this->panel4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(50)), static_cast<System::Int32>(static_cast<System::Byte>(50)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->panel4->Controls->Add(this->button13);
			this->panel4->Controls->Add(this->label1);
			this->panel4->Controls->Add(this->checkBox5);
			this->panel4->Controls->Add(this->textBox1);
			this->panel4->Controls->Add(this->checkBox4);
			this->panel4->Controls->Add(this->textBox2);
			this->panel4->Controls->Add(this->label2);
			this->panel4->Controls->Add(this->button8);
			this->panel4->Controls->Add(this->button4);
			this->panel4->Controls->Add(this->textBox18);
			this->panel4->Controls->Add(this->button5);
			this->panel4->Controls->Add(this->label17);
			this->panel4->Controls->Add(this->textBox10);
			this->panel4->Controls->Add(this->button7);
			this->panel4->Controls->Add(this->label9);
			this->panel4->Controls->Add(this->textBox17);
			this->panel4->Controls->Add(this->textBox9);
			this->panel4->Controls->Add(this->label16);
			this->panel4->Controls->Add(this->label8);
			this->panel4->Controls->Add(this->button3);
			this->panel4->Controls->Add(this->button6);
			this->panel4->Controls->Add(this->button2);
			this->panel4->Location = System::Drawing::Point(155, 27);
			this->panel4->Name = L"panel4";
			this->panel4->Size = System::Drawing::Size(522, 455);
			this->panel4->TabIndex = 59;
			// 
			// button13
			// 
			this->button13->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)));
			this->button13->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button13->Font = (gcnew System::Drawing::Font(L"Century Gothic", 11, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->button13->ForeColor = System::Drawing::Color::White;
			this->button13->Location = System::Drawing::Point(15, 402);
			this->button13->Margin = System::Windows::Forms::Padding(2);
			this->button13->Name = L"button13";
			this->button13->Size = System::Drawing::Size(377, 30);
			this->button13->TabIndex = 70;
			this->button13->Text = L"Load External Weights";
			this->button13->UseVisualStyleBackColor = false;
			this->button13->Click += gcnew System::EventHandler(this, &Main::button13_Click);
			// 
			// button9
			// 
			this->button9->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)));
			this->button9->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button9->ForeColor = System::Drawing::Color::White;
			this->button9->Location = System::Drawing::Point(11, 27);
			this->button9->Margin = System::Windows::Forms::Padding(2);
			this->button9->Name = L"button9";
			this->button9->Size = System::Drawing::Size(140, 35);
			this->button9->TabIndex = 60;
			this->button9->Text = L"Input / Test";
			this->button9->UseVisualStyleBackColor = false;
			this->button9->Click += gcnew System::EventHandler(this, &Main::button9_Click);
			// 
			// button10
			// 
			this->button10->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)));
			this->button10->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button10->ForeColor = System::Drawing::Color::White;
			this->button10->Location = System::Drawing::Point(11, 66);
			this->button10->Margin = System::Windows::Forms::Padding(2);
			this->button10->Name = L"button10";
			this->button10->Size = System::Drawing::Size(140, 35);
			this->button10->TabIndex = 61;
			this->button10->Text = L"Architecture";
			this->button10->UseVisualStyleBackColor = false;
			this->button10->Click += gcnew System::EventHandler(this, &Main::button10_Click);
			// 
			// button11
			// 
			this->button11->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)));
			this->button11->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button11->ForeColor = System::Drawing::Color::White;
			this->button11->Location = System::Drawing::Point(11, 105);
			this->button11->Margin = System::Windows::Forms::Padding(2);
			this->button11->Name = L"button11";
			this->button11->Size = System::Drawing::Size(140, 35);
			this->button11->TabIndex = 62;
			this->button11->Text = L"Training";
			this->button11->UseVisualStyleBackColor = false;
			this->button11->Click += gcnew System::EventHandler(this, &Main::button11_Click);
			// 
			// label22
			// 
			this->label22->AutoSize = true;
			this->label22->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label22->ForeColor = System::Drawing::Color::White;
			this->label22->Location = System::Drawing::Point(11, 206);
			this->label22->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label22->Name = L"label22";
			this->label22->Size = System::Drawing::Size(68, 19);
			this->label22->TabIndex = 63;
			this->label22->Text = L"Weights:";
			// 
			// label23
			// 
			this->label23->AutoSize = true;
			this->label23->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label23->ForeColor = System::Drawing::Color::Red;
			this->label23->Location = System::Drawing::Point(75, 206);
			this->label23->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label23->Name = L"label23";
			this->label23->Size = System::Drawing::Size(58, 19);
			this->label23->TabIndex = 64;
			this->label23->Text = L"Not Set";
			// 
			// button12
			// 
			this->button12->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(58)), static_cast<System::Int32>(static_cast<System::Byte>(58)),
				static_cast<System::Int32>(static_cast<System::Byte>(58)));
			this->button12->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button12->ForeColor = System::Drawing::Color::White;
			this->button12->Location = System::Drawing::Point(451, 423);
			this->button12->Margin = System::Windows::Forms::Padding(2);
			this->button12->Name = L"button12";
			this->button12->Size = System::Drawing::Size(44, 19);
			this->button12->TabIndex = 64;
			this->button12->Text = L"...";
			this->button12->UseVisualStyleBackColor = false;
			// 
			// textBox4
			// 
			this->textBox4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->textBox4->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->textBox4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->textBox4->ForeColor = System::Drawing::Color::White;
			this->textBox4->Location = System::Drawing::Point(21, 423);
			this->textBox4->Margin = System::Windows::Forms::Padding(2);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(426, 20);
			this->textBox4->TabIndex = 63;
			// 
			// label26
			// 
			this->label26->AutoSize = true;
			this->label26->Font = (gcnew System::Drawing::Font(L"Century Gothic", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(162)));
			this->label26->ForeColor = System::Drawing::Color::White;
			this->label26->Location = System::Drawing::Point(18, 402);
			this->label26->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label26->Name = L"label26";
			this->label26->Size = System::Drawing::Size(152, 19);
			this->label26->TabIndex = 62;
			this->label26->Text = L"Weights Save Folder:";
			// 
			// Main
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(40)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
				static_cast<System::Int32>(static_cast<System::Byte>(40)));
			this->ClientSize = System::Drawing::Size(689, 491);
			this->Controls->Add(this->label23);
			this->Controls->Add(this->label22);
			this->Controls->Add(this->button11);
			this->Controls->Add(this->button10);
			this->Controls->Add(this->button9);
			this->Controls->Add(this->panel4);
			this->Controls->Add(this->panel2);
			this->Controls->Add(this->panel1);
			this->Margin = System::Windows::Forms::Padding(2);
			this->Name = L"Main";
			this->ShowIcon = false;
			this->Text = L"Train MNIST";
			this->Load += gcnew System::EventHandler(this, &Main::Main_Load);
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->panel5->ResumeLayout(false);
			this->panel5->PerformLayout();
			this->panel3->ResumeLayout(false);
			this->panel3->PerformLayout();
			this->panel2->ResumeLayout(false);
			this->panel2->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->errorPerEpochChart))->EndInit();
			this->panel4->ResumeLayout(false);
			this->panel4->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	CNN* trainCNN;

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		int mlpLayerCount = comboBox2->SelectedIndex + 1;
		array<TextBox^>^ neuronBoxes = gcnew array<TextBox^>{ mlpNeuronBox1, mlpNeuronBox2, mlpNeuronBox3, mlpNeuronBox4, mlpNeuronBox5, mlpNeuronBox6, mlpNeuronBox7, mlpNeuronBox8, mlpNeuronBox9, mlpNeuronBox10 };
		int* mlpNeurons = new int[mlpLayerCount];
		for (int i = 0; i < mlpLayerCount; i++)
			mlpNeurons[i] = System::Convert::ToInt32(neuronBoxes[i]->Text);

		int cnnLayerCount = comboBox1->SelectedIndex + 1;
		array<TextBox^>^ countBoxes = gcnew array<TextBox^>{ layerCountBox1, layerCountBox2, layerCountBox3, layerCountBox4, layerCountBox5, layerCountBox6, layerCountBox7, layerCountBox8, layerCountBox9, layerCountBox10 };
		array<TextBox^>^ widthBoxes = gcnew array<TextBox^>{ layerWidthBox1, layerWidthBox2, layerWidthBox3, layerWidthBox4, layerWidthBox5, layerWidthBox6, layerWidthBox7, layerWidthBox8, layerWidthBox9, layerWidthBox10 };
		array<TextBox^>^ heightBoxes = gcnew array<TextBox^>{ layerHeightBox1, layerHeightBox2, layerHeightBox3, layerHeightBox4, layerHeightBox5, layerHeightBox6, layerHeightBox7, layerHeightBox8, layerHeightBox9, layerHeightBox10 };
		array<TextBox^>^ paddingBoxes = gcnew array<TextBox^>{ layerPaddingBox1, layerPaddingBox2, layerPaddingBox3, layerPaddingBox4, layerPaddingBox5, layerPaddingBox6, layerPaddingBox7, layerPaddingBox8, layerPaddingBox9, layerPaddingBox10 };
		int* filterProperties = new int[cnnLayerCount * 4];
		for (int l = 0; l < cnnLayerCount; l++)
		{
			filterProperties[0 + l * 4] = System::Convert::ToInt32(widthBoxes[l]->Text);
			filterProperties[1 + l * 4] = System::Convert::ToInt32(heightBoxes[l]->Text);
			filterProperties[2 + l * 4] = System::Convert::ToInt32(paddingBoxes[l]->Text);
			filterProperties[3 + l * 4] = System::Convert::ToInt32(countBoxes[l]->Text);
		}

		float lcCNN = System::Convert::ToSingle(textBox8->Text);
		float lcMLP = System::Convert::ToSingle(textBox16->Text);
		float minError = System::Convert::ToSingle(textBox3->Text);
		int maxEpoch = System::Convert::ToInt32(textBox5->Text);

		String^ inpStr = textBox1->Text;
		String^ lblStr = textBox2->Text;
		if (!System::IO::File::Exists(inpStr) || !System::IO::File::Exists(lblStr))
		{
			this->Text = L"Train MNIST - Dosya bulunamadi";
			return;
		}
		if (!checkBox4->Checked && !checkBox5->Checked)
		{
			std::cout << "Rakam ya da Harf sec!\n";
			return;
		}
		std::string inpPath = msclr::interop::marshal_as<std::string>(inpStr);
		std::string lblPath = msclr::interop::marshal_as<std::string>(lblStr);

		stopTrain = false;
		trainCNN = new CNN(cnnLayerCount, filterProperties);
		trainCNN->readInputs(inpPath, lblPath, checkBox5->Checked);
		trainCNN->normalizeInputs();
		int h = trainCNN->input.height;
		int w = trainCNN->input.width;
		bool sizeOk = true;
		for (int l = 0; l < cnnLayerCount; l++)
		{
			h = (h + 2 * filterProperties[2 + l * 4] - filterProperties[1 + l * 4] + 1) / 2;
			w = (w + 2 * filterProperties[2 + l * 4] - filterProperties[0 + l * 4] + 1) / 2;
			if (h < 1 || w < 1)
				sizeOk = false;
		}
		if (!sizeOk)
		{
			this->Text = L"Train MNIST - Katman sayisi resim boyutu icin fazla";
			return;
		}
		std::string saveFolder = "";
		if (textBox4->Text->Trim()->Length > 0)
		{
			try
			{
				System::IO::Directory::CreateDirectory(textBox4->Text->Trim());
			}
			catch (Exception^)
			{
				std::cout << "Kayit klasoru olusturulamadi!\n";
				return;
			}
			saveFolder = msclr::interop::marshal_as<std::string>(textBox4->Text->Trim()->TrimEnd(gcnew array<wchar_t>{ '\\', '/' })) + "\\";
		}

		trainCNN->createMLP(mlpLayerCount, mlpNeurons);
		auto trainStart = std::chrono::steady_clock::now();
		trainCNN->startLearning(maxEpoch, minError, lcCNN, lcMLP, saveFolder);
		float trainSeconds = std::chrono::duration<float>(std::chrono::steady_clock::now() - trainStart).count();

		std::ofstream resultsFile(saveFolder + "training_results.txt");
		for (int i = 0; i < trainCNN->errorList.size(); i++)
			resultsFile << "Epoch " << i + 1 << ": " << trainCNN->errorList[i] << "\n";
		int trainMinutes = (int)(trainSeconds / 60);
		resultsFile << "Training time: " << trainMinutes << " min " << trainSeconds - trainMinutes * 60 << " s (" << trainSeconds << " s)\n";
		resultsFile.close();
		label23->Text = L"from Train";
		label23->ForeColor = System::Drawing::Color::LimeGreen;

		errorPerEpochChart->Series[0]->Points->Clear();
		for (int i = 0; i < trainCNN->errorList.size(); i++)
			errorPerEpochChart->Series[0]->Points->AddXY(i + 1, trainCNN->errorList[i]);
	}

	private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
		if (trainCNN == nullptr)
		{
			std::cout << "Once egitim yap ya da agirliklari yukle!\n";
			return;
		}

		String^ inpStr = textBox10->Text;
		String^ lblStr = textBox9->Text;
		if (!System::IO::File::Exists(inpStr) || !System::IO::File::Exists(lblStr))
		{
			std::cout << "Test dosyasi bulunamadi!\n";
			return;
		}
		std::string inpPath = msclr::interop::marshal_as<std::string>(inpStr);
		std::string lblPath = msclr::interop::marshal_as<std::string>(lblStr);

		if (!checkBox4->Checked && !checkBox5->Checked)
		{
			std::cout << "Rakam ya da Harf sec!\n";
			return;
		}

		trainCNN->startTesting(inpPath, lblPath, checkBox5->Checked);
	}

private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
	OpenFileDialog^ ofd = gcnew OpenFileDialog();
	ofd->Filter = "All files (*.*)|*.*";

	if (ofd->ShowDialog() == System::Windows::Forms::DialogResult::OK)
	{
		textBox1->Text = ofd->FileName;
	}
}
private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
	OpenFileDialog^ ofd = gcnew OpenFileDialog();
	ofd->Filter = "All files (*.*)|*.*";

	if (ofd->ShowDialog() == System::Windows::Forms::DialogResult::OK)
	{
		textBox2->Text = ofd->FileName;
	}
}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	OpenFileDialog^ ofd = gcnew OpenFileDialog();
	ofd->Filter = "All files (*.*)|*.*";

	if (ofd->ShowDialog() == System::Windows::Forms::DialogResult::OK)
	{
		textBox10->Text = ofd->FileName;
	}
}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	OpenFileDialog^ ofd = gcnew OpenFileDialog();
	ofd->Filter = "All files (*.*)|*.*";

	if (ofd->ShowDialog() == System::Windows::Forms::DialogResult::OK)
	{
		textBox9->Text = ofd->FileName;
	}
}
private: System::Void Main_Load(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void button7_Click(System::Object^ sender, System::EventArgs^ e) {
	OpenFileDialog^ ofd = gcnew OpenFileDialog();
	ofd->Filter = "All files (*.*)|*.*";

	if (ofd->ShowDialog() == System::Windows::Forms::DialogResult::OK)
	{
		textBox17->Text = ofd->FileName;
	}
}
private: System::Void button8_Click(System::Object^ sender, System::EventArgs^ e) {
	OpenFileDialog^ ofd = gcnew OpenFileDialog();
	ofd->Filter = "All files (*.*)|*.*";

	if (ofd->ShowDialog() == System::Windows::Forms::DialogResult::OK)
	{
		textBox18->Text = ofd->FileName;
	}
}
private: System::Void checkBox4_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	if (checkBox4->Checked)
		checkBox5->Checked = false;
}
private: System::Void checkBox5_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	if (checkBox5->Checked)
		checkBox4->Checked = false;
}
private: System::Void comboBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
	array<Label^>^ labels = gcnew array<Label^>{ layerFilterLabel1, layerFilterLabel2, layerFilterLabel3, layerFilterLabel4, layerFilterLabel5, layerFilterLabel6, layerFilterLabel7, layerFilterLabel8, layerFilterLabel9, layerFilterLabel10 };
	array<TextBox^>^ countBoxes = gcnew array<TextBox^>{ layerCountBox1, layerCountBox2, layerCountBox3, layerCountBox4, layerCountBox5, layerCountBox6, layerCountBox7, layerCountBox8, layerCountBox9, layerCountBox10 };
	array<TextBox^>^ widthBoxes = gcnew array<TextBox^>{ layerWidthBox1, layerWidthBox2, layerWidthBox3, layerWidthBox4, layerWidthBox5, layerWidthBox6, layerWidthBox7, layerWidthBox8, layerWidthBox9, layerWidthBox10 };
	array<TextBox^>^ heightBoxes = gcnew array<TextBox^>{ layerHeightBox1, layerHeightBox2, layerHeightBox3, layerHeightBox4, layerHeightBox5, layerHeightBox6, layerHeightBox7, layerHeightBox8, layerHeightBox9, layerHeightBox10 };
	array<TextBox^>^ paddingBoxes = gcnew array<TextBox^>{ layerPaddingBox1, layerPaddingBox2, layerPaddingBox3, layerPaddingBox4, layerPaddingBox5, layerPaddingBox6, layerPaddingBox7, layerPaddingBox8, layerPaddingBox9, layerPaddingBox10 };
	int cnnLayerCount = comboBox1->SelectedIndex + 1;
	for (int l = 0; l < labels->Length; l++)
	{
		labels[l]->Visible = l < cnnLayerCount;
		countBoxes[l]->Visible = l < cnnLayerCount;
		widthBoxes[l]->Visible = l < cnnLayerCount;
		heightBoxes[l]->Visible = l < cnnLayerCount;
		paddingBoxes[l]->Visible = l < cnnLayerCount;
	}
}
private: System::Void comboBox2_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
	array<Label^>^ labels = gcnew array<Label^>{ mlpNeuronLabel1, mlpNeuronLabel2, mlpNeuronLabel3, mlpNeuronLabel4, mlpNeuronLabel5, mlpNeuronLabel6, mlpNeuronLabel7, mlpNeuronLabel8, mlpNeuronLabel9, mlpNeuronLabel10 };
	array<TextBox^>^ neuronBoxes = gcnew array<TextBox^>{ mlpNeuronBox1, mlpNeuronBox2, mlpNeuronBox3, mlpNeuronBox4, mlpNeuronBox5, mlpNeuronBox6, mlpNeuronBox7, mlpNeuronBox8, mlpNeuronBox9, mlpNeuronBox10 };
	int mlpLayerCount = comboBox2->SelectedIndex + 1;
	for (int l = 0; l < labels->Length; l++)
	{
		labels[l]->Visible = l < mlpLayerCount;
		neuronBoxes[l]->Visible = l < mlpLayerCount;
	}
}
private: System::Void button9_Click(System::Object^ sender, System::EventArgs^ e) {
	panel4->Visible = true;
	panel1->Visible = false;
	panel2->Visible = false;
}
private: System::Void button10_Click(System::Object^ sender, System::EventArgs^ e) {
	panel4->Visible = false;
	panel1->Visible = true;
	panel2->Visible = false;
}
private: System::Void button11_Click(System::Object^ sender, System::EventArgs^ e) {
	panel4->Visible = false;
	panel1->Visible = false;
	panel2->Visible = true;
}
private: System::Void button13_Click(System::Object^ sender, System::EventArgs^ e) {
	if (!System::IO::File::Exists(textBox17->Text) || !System::IO::File::Exists(textBox18->Text))
	{
		std::cout << "Agirlik dosyasi bulunamadi!\n";
		return;
	}
	CNN* loaded = new CNN();
	try
	{
		loaded->loadWeights(msclr::interop::marshal_as<std::string>(textBox17->Text), msclr::interop::marshal_as<std::string>(textBox18->Text));
	}
	catch (const std::exception&)
	{
		std::cout << "Agirlik dosyasi okunamadi!\n";
		return;
	}
	trainCNN = loaded;
	label23->Text = L"External";
	label23->ForeColor = System::Drawing::Color::LimeGreen;
}
};
}
