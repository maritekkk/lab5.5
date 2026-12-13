// UnitTest1.cpp
// Модульне тестування до Лабораторної роботи № 5.5
// Варіант 25

#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab5.5/Lab5.5.cpp" // Перевір точний шлях до свого .cpp файлу

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab55Test
{
	TEST_CLASS(Lab55Test)
	{
	public:

		// Перевіряємо обчислення суми цифр та глибини рекурсії для числа 1234
		TEST_METHOD(TestMethod1)
		{
			int depth = 0;
			int sum = f(1234, 1, depth);

			// Перевіряємо суму цифр (1 + 2 + 3 + 4 = 10)
			Assert::AreEqual(sum, 10);

			// Перевіряємо глибину рекурсії (4 кроки для цифр + 1 базовий крок для 0 = 5)
			Assert::AreEqual(depth, 5);
		}
	};
}
