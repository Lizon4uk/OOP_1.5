#include "Pair.h"
#include <iostream>
#include <sstream>

using namespace std;

double Pair::GetFirst() const
{
    return first;
}

double Pair::GetSecond() const
{
    return second;
}

void Pair::SetFirst(double value)
{
    first = value;
}

void Pair::SetSecond(double value)
{
    second = value;
}

void Pair::Init(double a, double b)
{
    SetFirst(a);
    SetSecond(b);
}

void Pair::Read()
{
    double a, b;
    cout << u8"Введіть перше число: ";
    cin >> a;
    cout << u8"Введіть друге число: ";
    cin >> b;
    Init(a, b);
}

void Pair::Display() const
{
    cout << "(" << first << ", " << second << ")" << endl;
}

string Pair::toString() const
{
    stringstream ss;
    ss << "(" << first << ", " << second << ")";
    return ss.str();
}
// Множить обидва числа на value
void Pair::MultiplyByNumber(double value)
{
    first = first * value;
    second = second * value;
}
// Додає до пари іншу пару і повертає результат
Pair Pair::AddPair(const Pair& other) const
{
    Pair result;
    result.Init(first + other.first,
        second + other.second);
    return result;
}