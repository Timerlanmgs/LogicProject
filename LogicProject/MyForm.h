#pragma once

namespace LogicProject {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;

    public ref class Form1 : public System::Windows::Forms::Form
    {
    public:
        Form1(void)
        {
            InitializeComponent();
        }

    protected:
        ~Form1()
        {
            if (components)
            {
                delete components;
            }
        }

    private:
        System::Windows::Forms::Label^ label1;
        System::Windows::Forms::Label^ label2;
        System::Windows::Forms::Label^ label3;
        System::Windows::Forms::Label^ label4;
        System::Windows::Forms::Label^ label5;

        System::Windows::Forms::TextBox^ textBox1;
        System::Windows::Forms::TextBox^ textBox2;
        System::Windows::Forms::TextBox^ textBox3;
        System::Windows::Forms::TextBox^ textBox4;
        System::Windows::Forms::TextBox^ textBox5;


        System::Windows::Forms::Button^ button1;

        System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void)
        {
            this->label1 = (gcnew System::Windows::Forms::Label());
            this->label2 = (gcnew System::Windows::Forms::Label());
            this->label3 = (gcnew System::Windows::Forms::Label());
            this->label4 = (gcnew System::Windows::Forms::Label());
            this->label5 = (gcnew System::Windows::Forms::Label());
            this->textBox1 = (gcnew System::Windows::Forms::TextBox());
            this->textBox2 = (gcnew System::Windows::Forms::TextBox());
            this->textBox3 = (gcnew System::Windows::Forms::TextBox());
            this->textBox4 = (gcnew System::Windows::Forms::TextBox());
            this->textBox5 = (gcnew System::Windows::Forms::TextBox());
            this->button1 = (gcnew System::Windows::Forms::Button());
            this->SuspendLayout();
            // 
            // label1
            // 
            this->label1->AutoSize = true;
            this->label1->Location = System::Drawing::Point(20, 20);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(13, 13);
            this->label1->TabIndex = 0;
            this->label1->Text = L"a";
            // 
            // label2
            // 
            this->label2->AutoSize = true;
            this->label2->Location = System::Drawing::Point(120, 20);
            this->label2->Name = L"label2";
            this->label2->Size = System::Drawing::Size(13, 13);
            this->label2->TabIndex = 1;
            this->label2->Text = L"b";
            // 
            // label3
            // 
            this->label3->AutoSize = true;
            this->label3->Location = System::Drawing::Point(20, 70);
            this->label3->Name = L"label3";
            this->label3->Size = System::Drawing::Size(81, 13);
            this->label3->TabIndex = 2;
            this->label3->Text = L"Логічне І  a && b";
            // 
            // label4
            // 
            this->label4->AutoSize = true;
            this->label4->Location = System::Drawing::Point(20, 110);
            this->label4->Name = L"label4";
            this->label4->Size = System::Drawing::Size(98, 13);
            this->label4->TabIndex = 3;
            this->label4->Text = L"Логічне АБО  a || b";
            // 
            // label5
            // 
            this->label5->AutoSize = true;
            this->label5->Location = System::Drawing::Point(20, 150);
            this->label5->Name = L"label5";
            this->label5->Size = System::Drawing::Size(128, 13);
            this->label5->TabIndex = 4;
            this->label5->Text = L"Логічне заперечення  !a";
            // 
            // textBox1
            // 
            this->textBox1->Location = System::Drawing::Point(50, 20);
            this->textBox1->Name = L"textBox1";
            this->textBox1->Size = System::Drawing::Size(50, 20);
            this->textBox1->TabIndex = 5;
            // 
            // textBox2
            // 
            this->textBox2->Location = System::Drawing::Point(150, 20);
            this->textBox2->Name = L"textBox2";
            this->textBox2->Size = System::Drawing::Size(50, 20);
            this->textBox2->TabIndex = 6;
            // 
            // textBox3
            // 
            this->textBox3->Location = System::Drawing::Point(180, 70);
            this->textBox3->Name = L"textBox3";
            this->textBox3->ReadOnly = true;
            this->textBox3->Size = System::Drawing::Size(100, 20);
            this->textBox3->TabIndex = 7;
            // 
            // textBox4
            // 
            this->textBox4->Location = System::Drawing::Point(180, 110);
            this->textBox4->Name = L"textBox4";
            this->textBox4->ReadOnly = true;
            this->textBox4->Size = System::Drawing::Size(100, 20);
            this->textBox4->TabIndex = 8;
            // 
            // textBox5
            // 
            this->textBox5->Location = System::Drawing::Point(180, 150);
            this->textBox5->Name = L"textBox5";
            this->textBox5->ReadOnly = true;
            this->textBox5->Size = System::Drawing::Size(100, 20);
            this->textBox5->TabIndex = 9;
            // 
            // button1
            // 
            this->button1->Location = System::Drawing::Point(80, 190);
            this->button1->Name = L"button1";
            this->button1->Size = System::Drawing::Size(100, 30);
            this->button1->TabIndex = 10;
            this->button1->Text = L"Обчислити";
            this->button1->UseVisualStyleBackColor = true;
            this->button1->Click += gcnew System::EventHandler(this, &Form1::button1_Click);
            // 
            // Form1
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(296, 260);
            this->Controls->Add(this->button1);
            this->Controls->Add(this->textBox5);
            this->Controls->Add(this->textBox4);
            this->Controls->Add(this->textBox3);
            this->Controls->Add(this->textBox2);
            this->Controls->Add(this->textBox1);
            this->Controls->Add(this->label5);
            this->Controls->Add(this->label4);
            this->Controls->Add(this->label3);
            this->Controls->Add(this->label2);
            this->Controls->Add(this->label1);
            this->Name = L"Form1";
            this->Text = L"Логічні операції";
            this->ResumeLayout(false);
            this->PerformLayout();

        }
#pragma endregion

    private:
        System::Void button1_Click(System::Object^ sender, System::EventArgs^ e)
        {
            // Зчитування a і b (очікується: true або false)
            bool a, b;

            try
            {
                // Дозволяємо вводити true/false, 1/0, так/ні
                String^ aText = textBox1->Text->ToLower()->Trim();
                String^ bText = textBox2->Text->ToLower()->Trim();

                // Перевірка різних форматів вводу
                if (aText == "true" || aText == "1" || aText == "так" || aText == "yes")
                    a = true;
                else if (aText == "false" || aText == "0" || aText == "ні" || aText == "no")
                    a = false;
                else
                    throw gcnew FormatException();

                if (bText == "true" || bText == "1" || bText == "так" || bText == "yes")
                    b = true;
                else if (bText == "false" || bText == "0" || bText == "ні" || bText == "no")
                    b = false;
                else
                    throw gcnew FormatException();
            }
            catch (Exception^)
            {
                MessageBox::Show(L"Введіть true/false, 1/0 або так/ні.", "Помилка вводу",
                    MessageBoxButtons::OK, MessageBoxIcon::Error);
                return;
            }

            // Логічні обчислення
            bool a_and_b = a && b;
            bool a_or_b = a || b;
            bool not_a = !a;

            // Виведення результатів
            textBox3->Text = a_and_b.ToString();
            textBox4->Text = a_or_b.ToString();
            textBox5->Text = not_a.ToString();
        }
    };
}