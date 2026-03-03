#include "Complex.h"
#include <iostream>

using namespace std;

Pair Complex::GetParts() const
{
    return parts;
}

void Complex::SetParts(const Pair& p)
{
    parts = p;
}

void Complex::Init(double real, double imag)
{
    parts.Init(real, imag);
}

void Complex::Read()
{
    double r, i;
    cout << u8"¬вед≥ть д≥йсну частину: ";
    cin >> r;
    cout << u8"¬вед≥ть у€вну частину: ";
    cin >> i;
    Init(r, i);
}

void Complex::Display() const
{
    cout << parts.toString() << endl;
}

string Complex::toString() const
{
    return parts.toString();
}
// ћножить комплексн≥ числа: (a + bi) * (c + di)
Complex Complex::MultiplyComplex(const Complex& other) const
{
    double a = parts.GetFirst();
    double b = parts.GetSecond();
    double c = other.parts.GetFirst();
    double d = other.parts.GetSecond();

    Complex result;
    result.Init(a * c - b * d,
        a * d + b * c);
    return result;
}
// ¬≥дн≥маЇ комплексн≥ числа: (a + bi) - (c + di)
Complex Complex::SubtractComplex(const Complex& other) const
{
    double a = parts.GetFirst();
    double b = parts.GetSecond();
    double c = other.parts.GetFirst();
    double d = other.parts.GetSecond();

    Complex result;
    result.Init(a - c,
        b - d);
    return result;
}