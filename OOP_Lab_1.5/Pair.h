#pragma once
#include <string>

using namespace std;

class Pair
{
private:
    double first;
    double second;

public:

    double GetFirst() const;
    double GetSecond() const;

    void SetFirst(double value);
    void SetSecond(double value);

    void Init(double a, double b);
    void Read();
    void Display() const;
    string toString() const;

    void MultiplyByNumber(double value);
    Pair AddPair(const Pair& other) const;
};