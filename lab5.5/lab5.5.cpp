// Lab_5_5.cpp
// Лабораторна робота № 5.5
// Рекурсивні функції. Визначення глибини та рівня рекурсії
// Варіант 25

#include <iostream>
#include <Windows.h>

using namespace std;

// Прототип рекурсивної функції (level передаємо за значенням, depth — за посиланням)
int f(int n, int level, int& depth);

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int n;
    int depth = 0; // Початкова глибина рекурсії

    cout << "Введіть натуральне число n: ";
    cin >> n;

    // Запускаємо рекурсію з початкового рівня level = 1
    int sum = f(n, 1, depth);

    cout << "Сума цифр числа: " << sum << endl;
    cout << "Максимальна глибина рекурсії (depth): " << depth << endl;

    return 0;
}

// Визначення рекурсивної функції обчислення суми цифр
int f(int n, int level, int& depth)
{
    // Оновлюємо максимальну глибину, якщо поточний рівень більший за збережений
    if (level > depth)
        depth = level;

    // Виводимо поточний рівень рекурсії (за схемою з методички)
    cout << "level = " << level << endl;

    // Базова задача (умова закінчення рекурсії)
    if (n == 0)
        return 0;
    // Рекурсивний виклик: остання цифра (n % 10) + сума решти цифр (n / 10)
    else
        return (n % 10) + f(n / 10, level + 1, depth);
}
