#include <iostream>
#include "Pair.h"
#include "Complex.h"
#include "windows.h"

using namespace std;

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    cout << u8"Додавання пар" << endl;

    Pair p1, p2;
    cout << u8"Перша пара: \n";
    p1.Read();
    cout << u8"Друга пара: \n";
    p2.Read();

    Pair sum = p1.AddPair(p2);
    cout << u8"Результат додавання: ";
    sum.Display();
    cout << endl;

    cout << u8"Масив об'єктів Pair" << endl;
    Pair arr[2];
    arr[0].Init(1, 1);
    arr[1].Init(2, 2);
    for (int i = 0; i < 2; i++)
    {
        cout << u8"Елемент [" << i << "]: ";
        arr[i].Display();
    }
    cout << endl;

    cout << u8"Робота з комплексними числами" << endl;
    Complex z1, z2;
    z1.Init(1, 2);
    z2.Init(3, 4);

    cout << u8"Перше число: ";
    z1.Display();
    cout << u8"Друге число: ";
    z2.Display();

    Complex mult = z1.MultiplyComplex(z2);
    cout << u8"Множення: ";
    mult.Display();

    Complex sub = z1.SubtractComplex(z2);
    cout << u8"Віднімання: ";
    sub.Display();

    return 0;
}