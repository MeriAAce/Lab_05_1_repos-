// Lab_04_7.cpp
// Лабораторна робота № 5.1
// Функції, що містять арифметичний вираз
// Варіант 15
// Ацедонська Марія Зорянівна

#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

// Прототип допоміжної функції h(x, y)
double h(const double x, const double y);

int main()
{
    double s, t;

    // Введення вхідних даних
    cout << "s = "; cin >> s;
    cout << "t = "; cin >> t;

    // Обчислення значення :
    // ( h(s, t^2) + h^2(t, 1 + s^2) ) / ( 1 + h(s * t, 1) )
    double numerator = h(s, t * t) + pow(h(t, 1.0 + s * s), 2);
    double denominator = 1.0 + h(s * t, 1.0);

    // Перевірка на ділення на нуль
    if (denominator == 0) {
        cout << "Error: division by zero!" << endl;
        return 1;
    }

    double result = numerator / denominator;

    // Виведення результату з точністю до 6 знаків
    cout << fixed << setprecision(6);
    cout << "Result = " << result << endl;

    return 0;
}

// Визначення допоміжної функції h(x, y)
double h(const double x, const double y)
{
    return (x * x + sin(x * y) + y * y) / (1.0 + x * x + y * y);
}