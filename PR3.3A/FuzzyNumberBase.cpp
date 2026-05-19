#include "FuzzyNumberBase.h"
#include <sstream>
#include <cstdlib>

void FuzzyNumberBase::check(double x, double l, double r) const
{
    if (l < 0 || r < 0 || x <= 0 || x - l <= 0)
    {
        cout << "Error: incorrect fuzzy number!" << endl;
        cout << "Condition: x > 0, l >= 0, r >= 0, x - l > 0" << endl;
        exit(1);
    }
}

FuzzyNumberBase::FuzzyNumberBase()
{
    Init(1, 0, 0);
}

FuzzyNumberBase::FuzzyNumberBase(double x, double l, double r)
{
    Init(x, l, r);
}

FuzzyNumberBase::FuzzyNumberBase(const FuzzyNumberBase& other)
{
    Init(other.x, other.l, other.r);
}

FuzzyNumberBase::~FuzzyNumberBase()
{
}

double FuzzyNumberBase::getX() const
{
    return x;
}

double FuzzyNumberBase::getL() const
{
    return l;
}

double FuzzyNumberBase::getR() const
{
    return r;
}

void FuzzyNumberBase::setX(double value)
{
    check(value, l, r);
    x = value;
}

void FuzzyNumberBase::setL(double value)
{
    check(x, value, r);
    l = value;
}

void FuzzyNumberBase::setR(double value)
{
    check(x, l, value);
    r = value;
}

void FuzzyNumberBase::Init(double x, double l, double r)
{
    check(x, l, r);

    this->x = x;
    this->l = l;
    this->r = r;
}

void FuzzyNumberBase::Display() const
{
    cout << toString() << endl;
}

string FuzzyNumberBase::toString() const
{
    stringstream ss;
    ss << "( " << x - l << ", " << x << ", " << x + r << " )";
    return ss.str();
}

FuzzyNumberBase& FuzzyNumberBase::operator = (const FuzzyNumberBase& other)
{
    if (this != &other)
    {
        Init(other.x, other.l, other.r);
    }

    return *this;
}

ostream& operator << (ostream& out, const FuzzyNumberBase& obj)
{
    out << obj.toString();
    return out;
}

istream& operator >> (istream& in, FuzzyNumberBase& obj)
{
    double x, l, r;

    cout << "x = ";
    in >> x;

    cout << "l = ";
    in >> l;

    cout << "r = ";
    in >> r;

    if (!in)
    {
        cout << "Input error!" << endl;
        exit(1);
    }

    obj.Init(x, l, r);

    return in;
}