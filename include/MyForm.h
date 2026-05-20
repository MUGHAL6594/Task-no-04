#pragma once

#include "Person.h"
#include "Utils.h"
#include "DataGenerator.h"
#include <vector>
#include <fstream>
#include <sstream>
#include <algorithm>

namespace StudentGradeApp {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;

    public ref class MyForm : public System::Windows::Forms::Form
    {
    public:
        MyForm(void)
        {
            InitializeComponent();
            encryptionKey = "";
            
            // If no students.txt exists, generate a small sample for the first run
            if (!System::IO::File::Exists("students.txt")) {
                DataGenerator::generateFile("students.txt", 15);
            }
            
            LoadAndProcessFile("students.txt");
            this->mainTextBox->Select(0, 0); // Deselect text
        }

    protected:
        ~MyForm()
        {
            if (components)
            {
                delete components;
            }
        }

    private: 
        System::Windows::Forms::MenuStrip^ menuStrip1;
        System::Windows::Forms::ToolStripMenuItem^ fileToolStripMenuItem;
        System::Windows::Forms::ToolStripMenuItem^ readFromFileToolStripMenuItem;
        System::Windows::Forms::ToolStripMenuItem^ generateDataToolStripMenuItem;
        System::Windows::Forms::ToolStripMenuItem^ saveToFileToolStripMenuItem;
        System::Windows::Forms::ToolStripMenuItem^ exitToolStripMenuItem;
        System::Windows::Forms::ToolStripMenuItem^ encryptionToolStripMenuItem;
        System::Windows::Forms::ToolStripMenuItem^ setKeyToolStripMenuItem;
        System::Windows::Forms::ToolStripMenuItem^ helpToolStripMenuItem;
        System::Windows::Forms::ToolStripMenuItem^ aboutToolStripMenuItem;
        System::Windows::Forms::TextBox^ mainTextBox;
        System::Windows::Forms::OpenFileDialog^ openFileDialog1;
        System::Windows::Forms::SaveFileDialog^ saveFileDialog1;
        System::ComponentModel::Container ^components;

        String^ encryptionKey;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void)
        {
            this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
            this->fileToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->readFromFileToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->generateDataToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->saveToFileToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->exitToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->encryptionToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->setKeyToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->helpToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->aboutToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->mainTextBox = (gcnew System::Windows::Forms::TextBox());
            this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
            this->saveFileDialog1 = (gcnew System::Windows::Forms::SaveFileDialog());
            this->menuStrip1->SuspendLayout();
            this->SuspendLayout();
            // 
            // menuStrip1
            // 
            this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
                this->fileToolStripMenuItem,
                this->encryptionToolStripMenuItem, this->helpToolStripMenuItem
            });
            this->menuStrip1->Location = System::Drawing::Point(0, 0);
            this->menuStrip1->Name = L"menuStrip1";
            this->menuStrip1->Size = System::Drawing::Size(624, 24);
            this->menuStrip1->TabIndex = 0;
            this->menuStrip1->Text = L"menuStrip1";
            // 
            // fileToolStripMenuItem
            // 
            this->fileToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
                this->readFromFileToolStripMenuItem,
                this->generateDataToolStripMenuItem,
                this->saveToFileToolStripMenuItem, this->exitToolStripMenuItem
            });
            this->fileToolStripMenuItem->Name = L"fileToolStripMenuItem";
            this->fileToolStripMenuItem->Size = System::Drawing::Size(37, 20);
            this->fileToolStripMenuItem->Text = L"File";
            // 
            // readFromFileToolStripMenuItem
            // 
            this->readFromFileToolStripMenuItem->Name = L"readFromFileToolStripMenuItem";
            this->readFromFileToolStripMenuItem->Size = System::Drawing::Size(180, 22);
            this->readFromFileToolStripMenuItem->Text = L"Read from File...";
            this->readFromFileToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::readFromFileToolStripMenuItem_Click);
            // 
            // generateDataToolStripMenuItem
            // 
            this->generateDataToolStripMenuItem->Name = L"generateDataToolStripMenuItem";
            this->generateDataToolStripMenuItem->Size = System::Drawing::Size(180, 22);
            this->generateDataToolStripMenuItem->Text = L"Generate Sample Data...";
            this->generateDataToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::generateDataToolStripMenuItem_Click);
            // 
            // saveToFileToolStripMenuItem
            // 
            this->saveToFileToolStripMenuItem->Name = L"saveToFileToolStripMenuItem";
            this->saveToFileToolStripMenuItem->Size = System::Drawing::Size(180, 22);
            this->saveToFileToolStripMenuItem->Text = L"Save to File...";
            this->saveToFileToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::saveToFileToolStripMenuItem_Click);
            // 
            // exitToolStripMenuItem
            // 
            this->exitToolStripMenuItem->Name = L"exitToolStripMenuItem";
            this->exitToolStripMenuItem->Size = System::Drawing::Size(180, 22);
            this->exitToolStripMenuItem->Text = L"Exit";
            this->exitToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::exitToolStripMenuItem_Click);
            // 
            // encryptionToolStripMenuItem
            // 
            this->encryptionToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->setKeyToolStripMenuItem });
            this->encryptionToolStripMenuItem->Name = L"encryptionToolStripMenuItem";
            this->encryptionToolStripMenuItem->Size = System::Drawing::Size(75, 20);
            this->encryptionToolStripMenuItem->Text = L"Encryption";
            // 
            // setKeyToolStripMenuItem
            // 
            this->setKeyToolStripMenuItem->Name = L"setKeyToolStripMenuItem";
            this->setKeyToolStripMenuItem->Size = System::Drawing::Size(180, 22);
            this->setKeyToolStripMenuItem->Text = L"Set Key...";
            this->setKeyToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::setKeyToolStripMenuItem_Click);
            // 
            // helpToolStripMenuItem
            // 
            this->helpToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->aboutToolStripMenuItem });
            this->helpToolStripMenuItem->Name = L"helpToolStripMenuItem";
            this->helpToolStripMenuItem->Size = System::Drawing::Size(44, 20);
            this->helpToolStripMenuItem->Text = L"Help";
            // 
            // aboutToolStripMenuItem
            // 
            this->aboutToolStripMenuItem->Name = L"aboutToolStripMenuItem";
            this->aboutToolStripMenuItem->Size = System::Drawing::Size(180, 22);
            this->aboutToolStripMenuItem->Text = L"About";
            this->aboutToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::aboutToolStripMenuItem_Click);
            // 
            // mainTextBox
            // 
            this->mainTextBox->Dock = System::Windows::Forms::DockStyle::Fill;
            this->mainTextBox->Font = (gcnew System::Drawing::Font(L"Consolas", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->mainTextBox->Location = System::Drawing::Point(0, 24);
            this->mainTextBox->Multiline = true;
            this->mainTextBox->Name = L"mainTextBox";
            this->mainTextBox->ScrollBars = System::Windows::Forms::ScrollBars::Both;
            this->mainTextBox->Size = System::Drawing::Size(624, 417);
            this->mainTextBox->TabIndex = 1;
            this->mainTextBox->WordWrap = false;
            // 
            // openFileDialog1
            // 
            this->openFileDialog1->FileName = L"students.txt";
            this->openFileDialog1->Filter = L"Text files (*.txt)|*.txt|All files (*.*)|*.*";
            // 
            // saveFileDialog1
            // 
            this->saveFileDialog1->Filter = L"Text files (*.txt)|*.txt|All files (*.*)|*.*";
            // 
            // MyForm
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(624, 441);
            this->Controls->Add(this->mainTextBox);
            this->Controls->Add(this->menuStrip1);
            this->MainMenuStrip = this->menuStrip1;
            this->Name = L"MyForm";
            this->Text = L"Student Grade Management v1.0 (GUI)";
            this->menuStrip1->ResumeLayout(false);
            this->menuStrip1->PerformLayout();
            this->ResumeLayout(false);
            this->PerformLayout();

        }
#pragma endregion

        // --- Event Handlers ---

        private: System::Void exitToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
            Application::Exit();
        }

        private: System::Void aboutToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
            MessageBox::Show("Student Grade Management System v1.0\nCreated by: Muhammad hassan raza\nOrganization: VVK", "About Program");
        }

        private: System::Void setKeyToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
            String^ key = Microsoft::VisualBasic::Interaction::InputBox("Enter Encryption/Decryption Key:", "Security", encryptionKey, -1, -1);
            if (key->Length > 0) {
                encryptionKey = key;
                MessageBox::Show("Key updated successfully.", "Success");
            }
        }

        private: System::Void generateDataToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
            String^ countStr = Microsoft::VisualBasic::Interaction::InputBox("How many students to generate?", "Data Generation", "10", -1, -1);
            int count = 0;
            if (Int32::TryParse(countStr, count)) {
                DataGenerator::generateFile("students.txt", count);
                MessageBox::Show("Generated " + count + " students in 'students.txt'.", "Success");
                // Automatically load it
                LoadAndProcessFile("students.txt");
            }
        }

        private: void LoadAndProcessFile(std::string filePath) {
            try {
                std::ifstream fin(filePath, std::ios::binary);
                if (!fin) throw std::runtime_error("Could not open file.");

                std::stringstream buffer;
                buffer << fin.rdbuf();
                std::string content = buffer.str();
                fin.close();

                // Decrypt if key is set
                if (encryptionKey->Length > 0) {
                    content = Utils::encryptDecrypt(content, Utils::toStdString(encryptionKey));
                }

                // If content starts with "Name", it likely has a header. 
                // Let's try to parse it using the Person class for "Connected" logic
                std::stringstream ss(content);
                std::string line;
                std::getline(ss, line); // Read first line

                std::vector<Person> students;
                Person p;
                
                // If the first line is not a header, we need to reset the stream
                if (line.find("Name") == std::string::npos && line.find("Surname") == std::string::npos) {
                    ss.clear();
                    ss.seekg(0);
                }

                while (ss >> p) {
                    students.push_back(p);
                }

                if (students.empty()) {
                    // Fallback to raw display if parsing failed
                    mainTextBox->Text = Utils::toManagedString(content);
                }
                else {
                    // Display processed results
                    std::stringstream output;
                    output << std::left << std::setw(15) << "Name" << std::setw(15) << "Surname" 
                           << std::setw(10) << "Average" << std::setw(10) << "Median" << "\r\n";
                    output << std::string(50, '-') << "\r\n";
                    for (const auto& s : students) {
                        output << std::left << std::setw(15) << s.getFirstName()
                               << std::setw(15) << s.getSurname()
                               << std::fixed << std::setprecision(2) 
                               << std::setw(10) << s.calcAverage()
                               << std::setw(10) << s.calcMedian() << "\r\n";
                    }
                    mainTextBox->Text = Utils::toManagedString(output.str());
                }
            }
            catch (const std::exception& ex) {
                MessageBox::Show("Error: " + Utils::toManagedString(ex.what()), "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
            }
        }

        private: System::Void readFromFileToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
            if (openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
                LoadAndProcessFile(Utils::toStdString(openFileDialog1->FileName));
            }
        }

        private: System::Void saveToFileToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
            if (saveFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
                try {
                    std::string filePath = Utils::toStdString(saveFileDialog1->FileName);
                    std::string content = Utils::toStdString(mainTextBox->Text);

                    // Encrypt if key is set
                    if (encryptionKey->Length > 0) {
                        content = Utils::encryptDecrypt(content, Utils::toStdString(encryptionKey));
                    }

                    std::ofstream fout(filePath, std::ios::binary);
                    if (!fout) throw std::runtime_error("Could not open file for writing.");
                    fout << content;
                    fout.close();

                    MessageBox::Show("File saved successfully.", "Success");
                }
                catch (const std::exception& ex) {
                    MessageBox::Show("Error saving file: " + Utils::toManagedString(ex.what()), "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
                }
            }
        }
    };
}
