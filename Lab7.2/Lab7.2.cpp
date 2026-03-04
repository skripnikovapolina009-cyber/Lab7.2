// Lab7.2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
#include <locale>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    cout << "=== ЗАДАНИЕ 1: Вычисление функции y = x^2 + sqrt(x) ===" << endl;

    double startX;
    cout << "Введите начальное значение x (интервал (0, 4]): ";
    cin >> startX;

    if (startX <= 0 || startX > 4) {
        cout << "Ошибка: x должен быть в интервале (0, 4]!" << endl;
    }
    else {
        cout << "x\ty" << endl;
        for (int i = 0; i < 10; i++) {
            double x = startX + i * 0.4;
            if (x > 4.0) break;
            double y = x * x + sqrt(x);
            cout << x << "\t" << y << endl;
        }
    }

    cout << "\n=== ЗАДАНИЕ 2: Сумма чисел Фибоначчи ===" << endl;

    long long MAX;
    cout << "Введите максимальное значение суммы MAX: ";
    cin >> MAX;

    long long fib1 = 0, fib2 = 1, fibNext;
    long long sum = 0;
    int N = 0;

    while (sum <= MAX) {
        if (N == 0) fibNext = 0;
        else if (N == 1) fibNext = 1;
        else {
            fibNext = fib1 + fib2;
            fib1 = fib2;
            fib2 = fibNext;
        }

        if (sum + fibNext > MAX) break;
        sum += fibNext;
        N++;
    }

    cout << "Количество чисел (N): " << N << endl;
    cout << "Сумма (S): " << sum << endl;

    system("pause");
    return 0;
}