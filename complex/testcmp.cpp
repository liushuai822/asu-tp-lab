/**
 * @file testcmp.cpp
 * @brief Демонстрационная программа тестирования класса Complex.
 * @details Проверяет работу конструкторов, операторов сложения, вычитания,
 *          умножения, деления на вещественное число, составного присваивания
 *          и перегруженных операторов ввода-вывода.
 * @author Лю Шуай
 * @date 2026
 */

#include <iostream>
#include "complex.h"

using namespace std;

/**
 * @brief Точка входа демонстрационной программы.
 * @return 0 при успешном завершении
 */
int main() {
    Complex A, B(-4), C(23.0, 45.9);
    cout << A << "," << B << "," << C << endl;

    A = B + C;
    cout << "A=B+C,A=" << A << endl;

    Complex M = B - C;
    cout << "M = B - C, M = " << M << endl;
    cout << "M*A=" << M * A << endl;
    cout << "M/4.45=" << M / 4.45 << endl;

    Complex D;
    cout << "Enter complex number D = ";
    cin >> D;

    A += C + D;
    cout << "D = " << D << "\nA = " << A << endl;
    return 0;
}
