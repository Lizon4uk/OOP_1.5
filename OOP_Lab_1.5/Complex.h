#pragma once
#include "Pair.h"
#include <string>

using namespace std;

class Complex
{
private:
    Pair parts;

public:

    Pair GetParts() const;
    void SetParts(const Pair& p);

    void Init(double real, double imag);
    void Read();
    void Display() const;
    string toString() const;

    Complex MultiplyComplex(const Complex& other) const;
    Complex SubtractComplex(const Complex& other) const;
};