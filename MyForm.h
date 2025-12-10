#pragma once
#include <cmath>
#include <string>

namespace ExponentaDecimal {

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

        // Объявления контролов
    private: System::Windows::Forms::Label^ label1;
    private: System::Windows::Forms::GroupBox^ groupBox1;
    private: System::Windows::Forms::TextBox^ textBox1;
    private: System::Windows::Forms::Label^ label2;
    private: System::Windows::Forms::GroupBox^ groupBox2;
    private: System::Windows::Forms::RadioButton^ RB6;
    private: System::Windows::Forms::RadioButton^ RB5;
    private: System::Windows::Forms::RadioButton^ RB4;
    private: System::Windows::Forms::RadioButton^ RB3;
    private: System::Windows::Forms::RadioButton^ RB2;
    private: System::Windows::Forms::RadioButton^ RB1;
    private: System::Windows::Forms::Button^ BtnCalculate;
    private: System::Windows::Forms::Label^ label3;
    private: System::Windows::Forms::Label^ label4;
    private: System::Windows::Forms::Label^ label5;
    private: System::Windows::Forms::Label^ label6;
    private: System::Windows::Forms::Label^ label7;
    private: System::Windows::Forms::Label^ label8;
    private: System::Windows::Forms::Button^ button2;
    private: System::Windows::Forms::Label^ lbl1;
    private: System::Windows::Forms::Label^ lbl2;
    private: System::Windows::Forms::Label^ lbl3;
    private: System::Windows::Forms::Label^ lbl4;
    private: System::Windows::Forms::Label^ lbl5;

    private: System::Decimal eps = System::Decimal(0.000001);
    private: int n_numbers = 1;

    private:
        System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void)
        {
            this->label1 = (gcnew System::Windows::Forms::Label());
            this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
            this->textBox1 = (gcnew System::Windows::Forms::TextBox());
            this->label2 = (gcnew System::Windows::Forms::Label());
            this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
            this->RB6 = (gcnew System::Windows::Forms::RadioButton());
            this->RB5 = (gcnew System::Windows::Forms::RadioButton());
            this->RB4 = (gcnew System::Windows::Forms::RadioButton());
            this->RB3 = (gcnew System::Windows::Forms::RadioButton());
            this->RB2 = (gcnew System::Windows::Forms::RadioButton());
            this->RB1 = (gcnew System::Windows::Forms::RadioButton());
            this->BtnCalculate = (gcnew System::Windows::Forms::Button());
            this->label3 = (gcnew System::Windows::Forms::Label());
            this->label4 = (gcnew System::Windows::Forms::Label());
            this->label5 = (gcnew System::Windows::Forms::Label());
            this->label6 = (gcnew System::Windows::Forms::Label());
            this->label7 = (gcnew System::Windows::Forms::Label());
            this->label8 = (gcnew System::Windows::Forms::Label());
            this->button2 = (gcnew System::Windows::Forms::Button());
            this->lbl1 = (gcnew System::Windows::Forms::Label());
            this->lbl2 = (gcnew System::Windows::Forms::Label());
            this->lbl3 = (gcnew System::Windows::Forms::Label());
            this->lbl4 = (gcnew System::Windows::Forms::Label());
            this->lbl5 = (gcnew System::Windows::Forms::Label());
            this->groupBox1->SuspendLayout();
            this->groupBox2->SuspendLayout();
            this->SuspendLayout();
            // 
            // label1
            // 
            this->label1->AutoSize = true;
            this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label1->Location = System::Drawing::Point(29, 25);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(339, 25);
            this->label1->TabIndex = 0;
            this->label1->Text = L"exp(x) = 1 + x/1! + x^2/2! + x^3/3! + ...";
            // 
            // groupBox1
            // 
            this->groupBox1->Controls->Add(this->textBox1);
            this->groupBox1->Controls->Add(this->label2);
            this->groupBox1->Location = System::Drawing::Point(34, 81);
            this->groupBox1->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
            this->groupBox1->Name = L"groupBox1";
            this->groupBox1->Padding = System::Windows::Forms::Padding(3, 4, 3, 4);
            this->groupBox1->Size = System::Drawing::Size(321, 91);
            this->groupBox1->TabIndex = 1;
            this->groupBox1->TabStop = false;
            this->groupBox1->Text = L"Введите X (-13 <= X <= 20)";
            // 
            // textBox1
            // 
            this->textBox1->Location = System::Drawing::Point(53, 38);
            this->textBox1->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
            this->textBox1->Name = L"textBox1";
            this->textBox1->Size = System::Drawing::Size(260, 26);
            this->textBox1->TabIndex = 1;
            this->textBox1->Text = L"1";
            this->textBox1->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
            this->textBox1->TextChanged += gcnew System::EventHandler(this, &Form1::textBox1_TextChanged);
            // 
            // label2
            // 
            this->label2->AutoSize = true;
            this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label2->Location = System::Drawing::Point(15, 38);
            this->label2->Name = L"label2";
            this->label2->Size = System::Drawing::Size(35, 22);
            this->label2->TabIndex = 0;
            this->label2->Text = L"x =";
            // 
            // groupBox2
            // 
            this->groupBox2->Controls->Add(this->RB6);
            this->groupBox2->Controls->Add(this->RB5);
            this->groupBox2->Controls->Add(this->RB4);
            this->groupBox2->Controls->Add(this->RB3);
            this->groupBox2->Controls->Add(this->RB2);
            this->groupBox2->Controls->Add(this->RB1);
            this->groupBox2->Location = System::Drawing::Point(34, 181);
            this->groupBox2->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
            this->groupBox2->Name = L"groupBox2";
            this->groupBox2->Padding = System::Windows::Forms::Padding(3, 4, 3, 4);
            this->groupBox2->Size = System::Drawing::Size(321, 111);
            this->groupBox2->TabIndex = 2;
            this->groupBox2->TabStop = false;
            this->groupBox2->Text = L"Точность:";
            // 
            // RB6
            // 
            this->RB6->AutoSize = true;
            this->RB6->Checked = true;
            this->RB6->Location = System::Drawing::Point(205, 71);
            this->RB6->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
            this->RB6->Name = L"RB6";
            this->RB6->Size = System::Drawing::Size(101, 24);
            this->RB6->TabIndex = 5;
            this->RB6->TabStop = true;
            this->RB6->Text = L"0.000001";
            this->RB6->UseVisualStyleBackColor = true;
            this->RB6->CheckedChanged += gcnew System::EventHandler(this, &Form1::radioButton6_CheckedChanged);
            // 
            // RB5
            // 
            this->RB5->AutoSize = true;
            this->RB5->Location = System::Drawing::Point(205, 39);
            this->RB5->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
            this->RB5->Name = L"RB5";
            this->RB5->Size = System::Drawing::Size(92, 24);
            this->RB5->TabIndex = 4;
            this->RB5->TabStop = true;
            this->RB5->Text = L"0.00001";
            this->RB5->UseVisualStyleBackColor = true;
            this->RB5->CheckedChanged += gcnew System::EventHandler(this, &Form1::radioButton5_CheckedChanged);
            // 
            // RB4
            // 
            this->RB4->AutoSize = true;
            this->RB4->Location = System::Drawing::Point(108, 71);
            this->RB4->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
            this->RB4->Name = L"RB4";
            this->RB4->Size = System::Drawing::Size(83, 24);
            this->RB4->TabIndex = 3;
            this->RB4->TabStop = true;
            this->RB4->Text = L"0.0001";
            this->RB4->UseVisualStyleBackColor = true;
            this->RB4->CheckedChanged += gcnew System::EventHandler(this, &Form1::radioButton4_CheckedChanged);
            // 
            // RB3
            // 
            this->RB3->AutoSize = true;
            this->RB3->Location = System::Drawing::Point(108, 39);
            this->RB3->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
            this->RB3->Name = L"RB3";
            this->RB3->Size = System::Drawing::Size(74, 24);
            this->RB3->TabIndex = 2;
            this->RB3->TabStop = true;
            this->RB3->Text = L"0.001";
            this->RB3->UseVisualStyleBackColor = true;
            this->RB3->CheckedChanged += gcnew System::EventHandler(this, &Form1::radioButton3_CheckedChanged);
            // 
            // RB2
            // 
            this->RB2->AutoSize = true;
            this->RB2->Location = System::Drawing::Point(18, 71);
            this->RB2->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
            this->RB2->Name = L"RB2";
            this->RB2->Size = System::Drawing::Size(65, 24);
            this->RB2->TabIndex = 1;
            this->RB2->TabStop = true;
            this->RB2->Text = L"0.01";
            this->RB2->UseVisualStyleBackColor = true;
            this->RB2->CheckedChanged += gcnew System::EventHandler(this, &Form1::radioButton2_CheckedChanged);
            // 
            // RB1
            // 
            this->RB1->AutoSize = true;
            this->RB1->Location = System::Drawing::Point(18, 39);
            this->RB1->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
            this->RB1->Name = L"RB1";
            this->RB1->Size = System::Drawing::Size(56, 24);
            this->RB1->TabIndex = 0;
            this->RB1->TabStop = true;
            this->RB1->Text = L"0.1";
            this->RB1->UseVisualStyleBackColor = true;
            this->RB1->CheckedChanged += gcnew System::EventHandler(this, &Form1::radioButton1_CheckedChanged);
            // 
            // BtnCalculate
            // 
            this->BtnCalculate->Location = System::Drawing::Point(34, 300);
            this->BtnCalculate->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
            this->BtnCalculate->Name = L"BtnCalculate";
            this->BtnCalculate->Size = System::Drawing::Size(321, 34);
            this->BtnCalculate->TabIndex = 3;
            this->BtnCalculate->Text = L"Найти exp(x)";
            this->BtnCalculate->UseVisualStyleBackColor = true;
            this->BtnCalculate->Click += gcnew System::EventHandler(this, &Form1::btnCalculate_Click);
            // 
            // label3
            // 
            this->label3->AutoSize = true;
            this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label3->Location = System::Drawing::Point(114, 353);
            this->label3->Name = L"label3";
            this->label3->Size = System::Drawing::Size(142, 25);
            this->label3->TabIndex = 4;
            this->label3->Text = L"Результаты:";
            // 
            // label4
            // 
            this->label4->AutoSize = true;
            this->label4->Location = System::Drawing::Point(14, 401);
            this->label4->Name = L"label4";
            this->label4->Size = System::Drawing::Size(112, 20);
            this->label4->TabIndex = 5;
            this->label4->Text = L"Исходный x = ";
            // 
            // label5
            // 
            this->label5->AutoSize = true;
            this->label5->Location = System::Drawing::Point(14, 432);
            this->label5->Name = L"label5";
            this->label5->Size = System::Drawing::Size(97, 20);
            this->label5->TabIndex = 6;
            this->label5->Text = L"Точность = ";
            // 
            // label6
            // 
            this->label6->AutoSize = true;
            this->label6->Location = System::Drawing::Point(14, 464);
            this->label6->Name = L"label6";
            this->label6->Size = System::Drawing::Size(201, 20);
            this->label6->TabIndex = 7;
            this->label6->Text = L"Точное значение exp(x) = ";
            // 
            // label7
            // 
            this->label7->AutoSize = true;
            this->label7->Location = System::Drawing::Point(14, 495);
            this->label7->Name = L"label7";
            this->label7->Size = System::Drawing::Size(159, 20);
            this->label7->TabIndex = 6;
            this->label7->Text = L"Число слагаемых = ";
            // 
            // label8
            // 
            this->label8->AutoSize = true;
            this->label8->Location = System::Drawing::Point(14, 528);
            this->label8->Name = L"label8";
            this->label8->Size = System::Drawing::Size(163, 20);
            this->label8->TabIndex = 6;
            this->label8->Text = L"Сумма ряда exp(x) = ";
            // 
            // button2
            // 
            this->button2->Location = System::Drawing::Point(290, 559);
            this->button2->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
            this->button2->Name = L"button2";
            this->button2->Size = System::Drawing::Size(96, 34);
            this->button2->TabIndex = 8;
            this->button2->Text = L"Close";
            this->button2->UseVisualStyleBackColor = true;
            this->button2->Click += gcnew System::EventHandler(this, &Form1::button2_Click);
            // 
            // lbl1
            // 
            this->lbl1->AutoSize = true;
            this->lbl1->Location = System::Drawing::Point(235, 401);
            this->lbl1->Name = L"lbl1";
            this->lbl1->Size = System::Drawing::Size(21, 20);
            this->lbl1->TabIndex = 9;
            this->lbl1->Text = L"...";
            // 
            // lbl2
            // 
            this->lbl2->AutoSize = true;
            this->lbl2->Location = System::Drawing::Point(235, 432);
            this->lbl2->Name = L"lbl2";
            this->lbl2->Size = System::Drawing::Size(21, 20);
            this->lbl2->TabIndex = 10;
            this->lbl2->Text = L"...";
            // 
            // lbl3
            // 
            this->lbl3->AutoSize = true;
            this->lbl3->Location = System::Drawing::Point(235, 464);
            this->lbl3->Name = L"lbl3";
            this->lbl3->Size = System::Drawing::Size(21, 20);
            this->lbl3->TabIndex = 10;
            this->lbl3->Text = L"...";
            // 
            // lbl4
            // 
            this->lbl4->AutoSize = true;
            this->lbl4->Location = System::Drawing::Point(235, 495);
            this->lbl4->Name = L"lbl4";
            this->lbl4->Size = System::Drawing::Size(21, 20);
            this->lbl4->TabIndex = 10;
            this->lbl4->Text = L"...";
            // 
            // lbl5
            // 
            this->lbl5->AutoSize = true;
            this->lbl5->Location = System::Drawing::Point(235, 528);
            this->lbl5->Name = L"lbl5";
            this->lbl5->Size = System::Drawing::Size(21, 20);
            this->lbl5->TabIndex = 10;
            this->lbl5->Text = L"...";
            // 
            // Form1
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->BackColor = System::Drawing::Color::AliceBlue;
            this->ClientSize = System::Drawing::Size(399, 608);
            this->Controls->Add(this->lbl5);
            this->Controls->Add(this->lbl4);
            this->Controls->Add(this->lbl3);
            this->Controls->Add(this->lbl2);
            this->Controls->Add(this->lbl1);
            this->Controls->Add(this->button2);
            this->Controls->Add(this->label6);
            this->Controls->Add(this->label8);
            this->Controls->Add(this->label7);
            this->Controls->Add(this->label5);
            this->Controls->Add(this->label4);
            this->Controls->Add(this->label3);
            this->Controls->Add(this->BtnCalculate);
            this->Controls->Add(this->groupBox2);
            this->Controls->Add(this->groupBox1);
            this->Controls->Add(this->label1);
            this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
            this->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
            this->Name = L"Form1";
            this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
            this->Text = L"exp(x) Calculator";
            this->groupBox1->ResumeLayout(false);
            this->groupBox1->PerformLayout();
            this->groupBox2->ResumeLayout(false);
            this->groupBox2->PerformLayout();
            this->ResumeLayout(false);
            this->PerformLayout();

        }
#pragma endregion
  private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
      this->Close();
  }

  private: System::Decimal decimal_abs(System::Decimal v) {
      // Decimal::Compare возвращает -1, 0 или 1
      if (System::Decimal::Compare(v, System::Decimal::Zero) < 0)
          return System::Decimal::Negate(v);
      else
          return v;
  }

         // Округление числа x к шагу (eps * 0.1)
  private: System::Decimal decimal_round_to_eps(System::Decimal x) {
      // step = eps * 0.1
      System::Decimal step = System::Decimal::Divide(eps, System::Decimal(10));
      // scaled = x / step
      System::Decimal scaled = System::Decimal::Divide(x, step);
      // rounded = Round(scaled, 0)
      System::Decimal rounded = System::Decimal::Round(scaled, 0);
      // return rounded * step
      return System::Decimal::Multiply(rounded, step);
  }

         // "Точное" exp(x) через стандартную Math::Exp, затем перевод в Decimal и округление.
         // Примечание: Math::Exp работает с double, поэтому здесь есть приведение.
         // Если нужно — можно полностью заменить на ряд Тейлора без Math::Exp.
  private: System::Decimal calculate_exp_math_decimal(System::Decimal x) {
      double xd = Convert::ToDouble(x);
      double dres = Math::Exp(xd);
      System::Decimal raw = System::Decimal(dres);
      return decimal_round_to_eps(raw);
  }

         // Сумма ряда exp(x) через Decimal (Тейлор)
  // Сумма ряда exp(x) через Decimal (Тейлор) - упрощенный вариант
private: System::Decimal get_sum_exp_decimal(System::Decimal x) {
    

    // ===== ШАГ 1: Определяем знак аргумента x =====
    // Проверяем, является ли x отрицательным числом
    bool is_negative = System::Decimal::Compare(x, System::Decimal::Zero) < 0;

    // ===== ШАГ 2: Берем абсолютное значение x =====
    
    // Если x отрицательный, меняем знак на противоположный
    // Если x неотрицательный, оставляем как есть
    System::Decimal abs_x = is_negative ? System::Decimal::Negate(x) : x;

    // ===== ШАГ 3: Вычисляем exp(|x|) для положительного аргумента =====
    // Используем ряд Тейлора: exp(|x|) = 1 + |x|/1! + |x|^2/2! + |x|^3/3! + ...
    System::Decimal sum = System::Decimal(1);      // Начальное значение суммы (первый член ряда)
    System::Decimal term = System::Decimal(1);     // Текущий член ряда (начинаем с 1)
    int n = 1;                                     // Номер текущего члена ряда (начинаем с n=1)
    int max_iterations = 10000;                    // Максимальное число итераций (защита от бесконечного цикла)

    // Цикл вычисления суммы ряда:
    // Продолжаем добавлять члены ряда, пока текущий член больше заданной точности (eps)
    // И не превышено максимальное число итераций
    while (System::Decimal::Compare(decimal_abs(term), eps) >= 0 && n < max_iterations) {
        // Вычисляем следующий член ряда: term * |x| / n
        // где term - предыдущий член, n - номер текущего члена
        System::Decimal num = System::Decimal::Multiply(term, abs_x);
        term = System::Decimal::Divide(num, System::Decimal(n));

        // Добавляем вычисленный член к общей сумме
        sum = System::Decimal::Add(sum, term);

        n++; // Переходим к следующему члену ряда
    }

    // Сохраняем количество использованных членов ряда для отображения в интерфейсе
    this->n_numbers = n - 1;

    // ===== ШАГ 4: Применяем обратное преобразование для отрицательных x =====
    System::Decimal result;
    if (is_negative) {
        // Если исходный x был отрицательным, используем свойство:
        // exp(-|x|) = 1 / exp(|x|)
        // Это дает положительный результат для отрицательных x

        // Проверяем, что знаменатель не равен нулю (защита от деления на ноль)
        if (System::Decimal::Compare(sum, System::Decimal::Zero) != 0) {
            result = System::Decimal::Divide(System::Decimal(1), sum);
        }
        else {
            // В крайнем случае, если sum = 0, возвращаем очень маленькое положительное число
            // Это может произойти только при вычислительных ошибках, так как exp(|x|) > 1 для |x| > 0
            result = System::Decimal(0.0000001);
        }
    }
    else {
        // Если x был неотрицательным, оставляем вычисленную сумму как есть
        result = sum;
    }

    // ===== ШАГ 5: Округляем результат =====
    // Округляем результат до шага, кратного eps * 0.1
    // Это улучшает читаемость и соответствие заданной точности
    result = decimal_round_to_eps(result);

    // ===== ШАГ 6: Гарантируем положительность результата =====
    // Функция exp(x) математически всегда возвращает положительное число для любого x
    // Эта проверка защищает от вычислительных ошибок округления
    if (System::Decimal::Compare(result, System::Decimal::Zero) <= 0) {
        // Если результат неожиданно стал ≤ 0, возвращаем минимальное положительное число
        result = System::Decimal(0.0000001);
    }

    // Возвращаем окончательный результат
    return result;
}


  private: System::Void radioButton1_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
      if (RB1->Checked) {
          this->eps = System::Decimal(0.1);
      }
  }
  private: System::Void radioButton2_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
      if (RB2->Checked) {
          this->eps = System::Decimal(0.01);
      }
  }
  private: System::Void radioButton3_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
      if (RB3->Checked) {
          this->eps = System::Decimal(0.001);
      }
  }
  private: System::Void radioButton4_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
      if (RB4->Checked) {
          this->eps = System::Decimal(0.0001);
      }
  }
  private: System::Void radioButton5_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
      if (RB5->Checked) {
          this->eps = System::Decimal(0.00001);
      }
  }
  private: System::Void radioButton6_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
      if (RB6->Checked) {
          this->eps = System::Decimal(0.000001);
      }
  }
  private: System::Void show_round_number(System::Decimal n, Windows::Forms::Label^ l) {
      // форматирование через String::Format корректно работает с Decimal
      if (System::Decimal::Compare(eps, System::Decimal(0.1)) == 0)
          l->Text = String::Format("{0:F2}", n);
      else if (System::Decimal::Compare(eps, System::Decimal(0.01)) == 0)
          l->Text = String::Format("{0:F3}", n);
      else if (System::Decimal::Compare(eps, System::Decimal(0.001)) == 0)
          l->Text = String::Format("{0:F4}", n);
      else if (System::Decimal::Compare(eps, System::Decimal(0.0001)) == 0)
          l->Text = String::Format("{0:F5}", n);
      else if (System::Decimal::Compare(eps, System::Decimal(0.00001)) == 0)
          l->Text = String::Format("{0:F6}", n);
      else if (System::Decimal::Compare(eps, System::Decimal(0.000001)) == 0)
          l->Text = String::Format("{0:F7}", n);
  }
  private: System::Void btnCalculate_Click(System::Object^ sender, System::EventArgs^ e) {
      if (textBox1->Text != L"" && textBox1->Text != L"-") {
          lbl1->Text = textBox1->Text;
          show_round_number(eps, lbl2);

          // преобразуем введённое к Decimal
          System::Decimal x = Convert::ToDecimal(textBox1->Text);

          // точное exp(x) (через Math.Exp -> Decimal -> округление)
          show_round_number(calculate_exp_math_decimal(x), lbl3);

          // сумма ряда exp(x) (на Decimal)
          show_round_number(get_sum_exp_decimal(x), lbl5);

          lbl4->Text = Convert::ToString(this->n_numbers);
      }
  }
  private: System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {
      textBox1->Text = Convert::ToString(get_correct_str_number(textBox1->Text));
      textBox1->SelectionStart = textBox1->Text->Length;
  }
  private: System::String^ get_correct_str_number(System::String^ text) {
      String^ new_string = "";
      int n = 0;
      for (int i = 0; i < text->Length; i++) {
          if (isdigit(text[i]) || (text[i] == Convert::ToChar("-") && i == 0) || (text[i] == Convert::ToChar(",") && n == 0)) {
              if (text[i] == Convert::ToChar(",")) {
                  n++;
              }
              new_string += text[i];
          }
      }
      // Ограничение диапазона чисел
      if (new_string != L"" && new_string != L"-")
          if (Convert::ToDecimal(new_string) < System::Decimal(-13)) {
              new_string = L"-13";
          }
          else if (Convert::ToDecimal(new_string) > System::Decimal(20)) {
              new_string = L"20";
          }
      return new_string;
  }
  };
}