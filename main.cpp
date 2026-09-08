// Практическая работа №1
// Дисциплина: Структуры и алгоритмы обработки данных
// Тема: Поразрядные операции и их применение
// Вариант №1

#include <iostream>
#include <iomanip>
#include <string>
#include <clocale>
#include <Windows.h>

using namespace std;

// Представление числа x в двоичной системе счисления (b бит)
string output(unsigned int x, int b)
{
    string result;
    for (int i = 0; i < b; i++)
    {
        if (x % 2 == 1) result = "1" + result;
        else result = "0" + result;
        x = x / 2;
    }
    return result;
}

// Установка заданных битов в 1 по маске (побитовое ИЛИ)
unsigned int setBitTo1(unsigned int x, int mask)
{
    return x | mask;
}

// Обнуление заданных битов по маске (побитовое И)
unsigned int setBitTo0(unsigned int x, int mask)
{
    return x & mask;
}

// Умножение на 64 сдвигом влево на 6 разрядов
unsigned int multiplier(unsigned int x)
{
    return x << 6;
}

// Деление на 64 сдвигом вправо на 6 разрядов
unsigned int divider(unsigned int x)
{
    return x >> 6;
}

// Обнуление n-го бита с помощью маски, инициализированной единицей в старшем разряде
unsigned int nBitTo0(unsigned int num, unsigned int mask2, int bit)
{
    return num & (~(mask2 >> (31 - bit)));
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    unsigned int x = 0x1C7C;
    unsigned int mask = 0;
    mask = mask | ((1 << 15) | (1 << 17) | (1 << 1));

    cout << "Задание 1: установить 17, 15 и 1-ый биты в значение 1" << endl;
    cout << "x=            " << setw(40) << output(x, 32) << endl;
    cout << "1, 15, 17 = 1 " << setw(40) << output(setBitTo1(x, mask), 32) << endl;
    cout << endl;

    mask = 0;
    mask = ~(mask | ((1 << 5) | (1 << 4) | (1 << 3) | (1 << 2)));
    cout << "Задание 2: обнулить 5 бит и три справа от него" << endl;
    cout << "Введите переменную x: ";
    cin >> x;
    cout << "x=            " << setw(40) << output(x, 32) << endl;
    cout << "5, 4, 3, 2 = 0" << setw(40) << output(setBitTo0(x, mask), 32) << endl;
    cout << endl;

    cout << "Задание 3: умножить переменную на 64" << endl;
    cout << "Введите переменную x: ";
    cin >> x;
    cout << "x=            " << setw(40) << output(x, 32) << endl;
    cout << "x*64=         " << setw(40) << output(multiplier(x), 32) << endl;
    cout << endl;

    cout << "Задание 4: разделить переменную на 64" << endl;
    cout << "Введите переменную x: ";
    cin >> x;
    cout << "x=            " << setw(40) << output(x, 32) << endl;
    cout << "x/64=         " << setw(40) << output(divider(x), 32) << endl;
    cout << endl;

    cout << "Задание 5: обнулить n-ый бит в введённом числе" << endl;
    unsigned int num;
    int bit;
    unsigned int mask2 = 1 << 31;
    cout << "Изменяемое число: ";
    cin >> num;
    cout << "num=      " << setw(40) << output(num, 32) << endl;
    cout << "Обнуляемый бит: ";
    cin >> bit;
    cout << "num=      " << setw(40) << output(nBitTo0(num, mask2, bit), 32) << endl;

    return 0;
}
