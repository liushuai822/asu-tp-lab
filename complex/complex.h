/**
 * @file complex.h
 * @brief Класс Complex — комплексное число и операции над ним.
 * @details Заголовочный файл содержит объявление класса Complex, который хранит
 *          действительную и мнимую части числа и реализует арифметические
 *          операции, операции сравнения с вещественным числом, ввод-вывод и
 *          приведение к типу double.
 * @author Лю Шуай
 * @date 2026
 * @version 1.0
 */

#ifndef COMPLEX_H
#define COMPLEX_H

#include <iostream>

/**
 * @brief Комплексное число вида \f$Re + Im \cdot i\f$.
 * @details Класс инкапсулирует два вещественных поля и набор операторов,
 *          позволяющих использовать комплексные числа в выражениях так же,
 *          как обычные числа. Для комплексного числа определены:
 *          сложение, вычитание, умножение и деление (на комплексное и на
 *          вещественное число), составные операторы присваивания, ввод и вывод.
 * @note Модуль числа возвращает метод abs(), а приведение к double
 *       (\c operator \c double) даёт то же значение модуля.
 * @warning Деление на нулевой модуль не проверяется — контроль остаётся
 *          за вызывающим кодом.
 */
class Complex {
    double Re;  ///< Действительная часть числа
    double Im;  ///< Мнимая часть числа

public:
    /**
     * @brief Конструктор комплексного числа.
     * @param[in] aRe Действительная часть, по умолчанию 0
     * @param[in] aIm Мнимая часть, по умолчанию 0
     */
    Complex(double aRe = 0, double aIm = 0);

    /**
     * @brief Конструктор копирования.
     * @param[in] aRval Копируемое комплексное число
     */
    Complex(const Complex& aRval);

    /**
     * @brief Деструктор: обнуляет поля числа.
     */
    ~Complex();

    /**
     * @brief Установка нового значения числа.
     * @param[in] aRe Новая действительная часть
     * @param[in] aIm Новая мнимая часть, по умолчанию 0
     */
    void Set(double aRe, double aIm = 0);

    /**
     * @brief Приведение комплексного числа к вещественному типу.
     * @return Модуль комплексного числа
     */
    operator double();

    /**
     * @brief Модуль комплексного числа.
     * @return \f$\sqrt{Re^2 + Im^2}\f$
     */
    double abs();

    /**
     * @brief Ввод комплексного числа из потока.
     * @param[in,out] stream Поток ввода
     * @param[out] a Число, в которое записывается результат
     * @return Ссылка на поток ввода
     */
    friend std::istream& operator>>(std::istream& stream, Complex& a);

    /**
     * @brief Вывод комплексного числа в поток в формате \c Re+Imi.
     * @param[in,out] stream Поток вывода
     * @param[in] a Выводимое число
     * @return Ссылка на поток вывода
     */
    friend std::ostream& operator<<(std::ostream& stream, Complex& a);

    Complex operator+(const Complex& aRval);   ///< Сложение двух комплексных чисел
    Complex operator-(const Complex& aRval);   ///< Вычитание комплексных чисел
    Complex operator+(const double& aRval);    ///< Прибавление вещественного числа
    Complex operator-(const double& aRval);    ///< Вычитание вещественного числа
    Complex operator*(const Complex& aRval);   ///< Умножение комплексных чисел
    Complex operator*(const double& aRval);    ///< Умножение на вещественное число
    Complex operator/(const double& aRval);    ///< Деление на вещественное число

    friend Complex operator+(const double& aLval, const Complex& aRval); ///< Сложение: число + комплексное
    friend Complex operator-(const double& aLval, const Complex& aRval); ///< Вычитание: число - комплексное
    friend Complex operator*(const double& aLval, const Complex& aRval); ///< Умножение: число * комплексное

    Complex& operator+=(const Complex& aRval); ///< Составное сложение с комплексным числом
    Complex& operator-=(const Complex& aRval); ///< Составное вычитание комплексного числа
    Complex& operator*=(const Complex& aRval); ///< Составное умножение на комплексное число
    Complex& operator+=(const double& aRval);  ///< Составное сложение с вещественным числом
    Complex& operator-=(const double& aRval);  ///< Составное вычитание вещественного числа
    Complex& operator*=(const double& aRval);  ///< Составное умножение на вещественное число
    Complex& operator/=(const double& aRval);  ///< Составное деление на вещественное число
    Complex& operator=(const Complex& aRval);  ///< Присваивание комплексного числа
    Complex& operator=(const double& aRval);   ///< Присваивание вещественного числа
};

#endif // COMPLEX_H
