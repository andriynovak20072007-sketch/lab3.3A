#pragma once
#include <iostream>
#include <string>

using namespace std;

class FuzzyNumberBase
{
private:
    double x;
    double l;
    double r;

    void check(double x, double l, double r) const;

public:
    FuzzyNumberBase();
    FuzzyNumberBase(double x, double l, double r);
    FuzzyNumberBase(const FuzzyNumberBase& other);
    ~FuzzyNumberBase();

    double getX() const;
    double getL() const;
    double getR() const;

    void setX(double value);
    void setL(double value);
    void setR(double value);

    void Init(double x, double l, double r);
    void Display() const;
    string toString() const;

    FuzzyNumberBase& operator = (const FuzzyNumberBase& other);

    friend ostream& operator << (ostream& out, const FuzzyNumberBase& obj);
    friend istream& operator >> (istream& in, FuzzyNumberBase& obj);
};

