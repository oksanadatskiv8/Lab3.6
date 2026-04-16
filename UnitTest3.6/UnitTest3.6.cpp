#include "pch.h"
#include "CppUnitTest.h"
#include <iostream>
#include <sstream>
#include <string>

// Відносні шляхи до твоїх хедерів
#include "../Lab3.6/B1.h"
#include "../Lab3.6/D1.h"
#include "../Lab3.6/D4.h"
#include "../Lab3.6/D2.h"
#include "../Lab3.6/B2.h"
#include "../Lab3.6/B3.h"
#include "../Lab3.6/D3.h"
#include "../Lab3.6/B1.cpp"
#include "../Lab3.6/D1.cpp"
#include "../Lab3.6/D4.cpp"
#include "../Lab3.6/D2.cpp"
#include "../Lab3.6/B2.cpp"
#include "../Lab3.6/B3.cpp"
#include "../Lab3.6/D3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTestLab36
{
	TEST_CLASS(HierarchyTests)
	{
	public:

		// 1. Тест перевірки розмірів об'єктів (перевіряємо, чи всі предки включені)
		TEST_METHOD(TestObjectSizes)
		{
			// Базовий клас містить 1 int (зазвичай 4 байти)
			Assert::IsTrue(sizeof(B1) >= sizeof(int), L"Розмір B1 має бути не менше розміру int");

			// D1 успадковує B1, B2, B3 і має свій int. Разом: мінімум 4 поля int
			Assert::IsTrue(sizeof(D1) >= 4 * sizeof(int), L"Розмір D1 має враховувати базові класи");

			// D4 має найскладнішу ієрархію.
			// Розмір має бути сумарно відповідним кількості успадкованих полів.
			Assert::IsTrue(sizeof(D4) > sizeof(D1), L"Розмір D4 має бути більшим за D1");
		}

		// 2. Тест роботи конструктора та функції show для базового класу B1
		TEST_METHOD(TestB1Output)
		{
			B1 obj(42);

			// Перенаправляємо виведення з cout у наш буфер
			stringstream buffer;
			streambuf* old_cout = cout.rdbuf(buffer.rdbuf());

			obj.show_B1();

			// Повертаємо cout до нормального стану
			cout.rdbuf(old_cout);

			// Читаємо, що вивела програма
			string output = buffer.str();

			// Перевіряємо, чи є в тексті очікуване значення
			bool containsValue = output.find("B1::b1 = 42") != string::npos;
			Assert::IsTrue(containsValue, L"Функція show_B1() має виводити правильне значення поля b1");
		}

		// 3. Тест ініціалізації найглибшого класу D4
		TEST_METHOD(TestD4InitializationAndOutput)
		{
			// D4(d4, d2, d1, b1, b2, b3_1, d3, b3_2)
			D4 obj(444, 222, 111, 10, 20, 30, 333, 33);

			stringstream buffer;
			streambuf* old_cout = cout.rdbuf(buffer.rdbuf());

			obj.show_D4();

			cout.rdbuf(old_cout);
			string output = buffer.str();

			// Перевіряємо, чи всі значення правильно передалися через ланцюжок конструкторів
			Assert::IsTrue(output.find("D4::d4 = 444") != string::npos, L"Неправильне значення d4");
			Assert::IsTrue(output.find("D2::d2 = 222") != string::npos, L"Неправильне значення d2");
			Assert::IsTrue(output.find("D1::d1 = 111") != string::npos, L"Неправильне значення d1");
			Assert::IsTrue(output.find("B1::b1 = 10") != string::npos, L"Неправильне значення b1");
		}
	};
}