#pragma once
#include <fstream>
#include <string>
#include <msclr/marshal_cppstd.h>
namespace urok2 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;




	using namespace System::IO; //<<<<<< STREAM WRITER
	using namespace msclr::interop; //<<<<<< needed for marshal_as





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
	private: System::Windows::Forms::TextBox^ NameBox;
	protected:

	private: System::Windows::Forms::Button^ Save;
	private: System::Windows::Forms::TextBox^ LastBox;
	private: System::Windows::Forms::TextBox^ EmailBox;


	private: System::Windows::Forms::TextBox^ AgeBox;


	protected:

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
			this->NameBox = (gcnew System::Windows::Forms::TextBox());
			this->Save = (gcnew System::Windows::Forms::Button());
			this->LastBox = (gcnew System::Windows::Forms::TextBox());
			this->EmailBox = (gcnew System::Windows::Forms::TextBox());
			this->AgeBox = (gcnew System::Windows::Forms::TextBox());
			this->SuspendLayout();
			// 
			// NameBox
			// 
			this->NameBox->Location = System::Drawing::Point(94, 51);
			this->NameBox->Name = L"NameBox";
			this->NameBox->Size = System::Drawing::Size(100, 20);
			this->NameBox->TabIndex = 0;
			// 
			// Save
			// 
			this->Save->Location = System::Drawing::Point(106, 155);
			this->Save->Name = L"Save";
			this->Save->Size = System::Drawing::Size(75, 23);
			this->Save->TabIndex = 1;
			this->Save->Text = L"Save";
			this->Save->UseVisualStyleBackColor = true;
			this->Save->Click += gcnew System::EventHandler(this, &MyForm::Save_Click);
			// 
			// LastBox
			// 
			this->LastBox->Location = System::Drawing::Point(94, 103);
			this->LastBox->Name = L"LastBox";
			this->LastBox->Size = System::Drawing::Size(100, 20);
			this->LastBox->TabIndex = 2;
			// 
			// EmailBox
			// 
			this->EmailBox->Location = System::Drawing::Point(94, 129);
			this->EmailBox->Name = L"EmailBox";
			this->EmailBox->Size = System::Drawing::Size(100, 20);
			this->EmailBox->TabIndex = 3;
			// 
			// AgeBox
			// 
			this->AgeBox->Location = System::Drawing::Point(94, 77);
			this->AgeBox->Name = L"AgeBox";
			this->AgeBox->Size = System::Drawing::Size(100, 20);
			this->AgeBox->TabIndex = 4;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(284, 261);
			this->Controls->Add(this->AgeBox);
			this->Controls->Add(this->EmailBox);
			this->Controls->Add(this->LastBox);
			this->Controls->Add(this->Save);
			this->Controls->Add(this->NameBox);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void Save_Click(System::Object^ sender, System::EventArgs^ e) {
		std::string user_name = marshal_as<std::string>(NameBox->Text);
		std::string user_age = marshal_as<std::string>(AgeBox->Text);
		std::string user_last = marshal_as<std::string>(LastBox->Text);
		std::string user_mail = marshal_as<std::string>(EmailBox->Text);
		std::ofstream file ("userData.txt");
		if (file.is_open()) {
			file << "Name: " << user_name << std::endl;
			file << "Age: " << user_age << std::endl;
			file << "Last name: " << user_last << std::endl;
			file << "Mail: " << user_mail << std::endl;
			MessageBox::Show("Data was saved succesfully!");
		}
		else {
			MessageBox::Show("File can not be opened", "Error");
		}
	}
};
}
