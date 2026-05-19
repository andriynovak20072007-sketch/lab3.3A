#include "FuzzyNumberPrivate.h"
#include <cstdlib>

FuzzyNumberPrivate::FuzzyNumberPrivate()
    : FuzzyNumberBase()
{
}

FuzzyNumberPrivate::FuzzyNumberPrivate(double x, double l, double r)
    : FuzzyNumberBase(x, l, r)
{
}

FuzzyNumberPrivate::FuzzyNumberPrivate(const FuzzyNumberPrivate& other)
    : FuzzyNumberBase(other)
{
}

FuzzyNumberPrivate::~FuzzyNumberPrivate()
{
}

FuzzyNumberPrivate& FuzzyNumberPrivate::operator =
(const FuzzyNumberPrivate& other)
{
    FuzzyNumberBase::operator=(other);
    return *this;
}

FuzzyNumberPrivate operator -
(const FuzzyNumberPrivate& A, const FuzzyNumberPrivate& B)
{
    double newLeft = A.getX() - A.getL() - B.getX() - B.getL();
    double newX = A.getX() - B.getX();
    double newRight = A.getX() + A.getR() - B.getX() + B.getR();

    double l = newX - newLeft;
    double r = newRight - newX;

    return FuzzyNumberPrivate(newX, l, r);
}

FuzzyNumberPrivate FuzzyNumberPrivate::reciprocal() const
{
    double x = getX();
    double l = getL();
    double r = getR();

    if (x <= 0 || x - l <= 0)
    {
        cout << "Error: reciprocal is impossible!" << endl;
        exit(1);
    }

    double newLeft = 1.0 / (x + r);
    double newX = 1.0 / x;
    double newRight = 1.0 / (x - l);

    double newL = newX - newLeft;
    double newR = newRight - newX;

    return FuzzyNumberPrivate(newX, newL, newR);
}

FuzzyNumberPrivate operator /
(const FuzzyNumberPrivate& A, const FuzzyNumberPrivate& B)
{
    if (B.getX() <= 0 || B.getX() - B.getL() <= 0)
    {
        cout << "Error: division is impossible!" << endl;
        exit(1);
    }

    double newLeft = (A.getX() - A.getL()) / (B.getX() + B.getR());
    double newX = A.getX() / B.getX();
    double newRight = (A.getX() + A.getR()) / (B.getX() - B.getL());

    double l = newX - newLeft;
    double r = newRight - newX;

    return FuzzyNumberPrivate(newX, l, r);
}

FuzzyNumberPrivate::operator string() const
{
    return toString();
}

FuzzyNumberPrivate& FuzzyNumberPrivate::operator ++()
{
    Init(getX() + 1, getL(), getR());
    return *this;
}

FuzzyNumberPrivate FuzzyNumberPrivate::operator ++(int)
{
    FuzzyNumberPrivate temp(*this);
    Init(getX() + 1, getL(), getR());
    return temp;
}

FuzzyNumberPrivate& FuzzyNumberPrivate::operator --()
{
    Init(getX() - 1, getL(), getR());
    return *this;
}

FuzzyNumberPrivate FuzzyNumberPrivate::operator --(int)
{
    FuzzyNumberPrivate temp(*this);
    Init(getX() - 1, getL(), getR());
    return temp;
}

ostream& operator << (ostream& out, const FuzzyNumberPrivate& obj)
{
    out << obj.toString();
    return out;
}

istream& operator >> (istream& in, FuzzyNumberPrivate& obj)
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