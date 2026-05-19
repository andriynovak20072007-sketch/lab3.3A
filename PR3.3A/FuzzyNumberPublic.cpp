#include "FuzzyNumberPublic.h"
#include <cstdlib>

FuzzyNumberPublic::FuzzyNumberPublic()
    : FuzzyNumberBase()
{
}

FuzzyNumberPublic::FuzzyNumberPublic(double x, double l, double r)
    : FuzzyNumberBase(x, l, r)
{
}

FuzzyNumberPublic::FuzzyNumberPublic(const FuzzyNumberPublic& other)
    : FuzzyNumberBase(other)
{
}

FuzzyNumberPublic::~FuzzyNumberPublic()
{
}

FuzzyNumberPublic& FuzzyNumberPublic::operator =
(const FuzzyNumberPublic& other)
{
    FuzzyNumberBase::operator=(other);
    return *this;
}

FuzzyNumberPublic operator -
(const FuzzyNumberPublic& A, const FuzzyNumberPublic& B)
{
    double newLeft = A.getX() - A.getL() - B.getX() - B.getL();
    double newX = A.getX() - B.getX();
    double newRight = A.getX() + A.getR() - B.getX() + B.getR();

    double l = newX - newLeft;
    double r = newRight - newX;

    return FuzzyNumberPublic(newX, l, r);
}

FuzzyNumberPublic FuzzyNumberPublic::reciprocal() const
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

    return FuzzyNumberPublic(newX, newL, newR);
}

FuzzyNumberPublic operator /
(const FuzzyNumberPublic& A, const FuzzyNumberPublic& B)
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

    return FuzzyNumberPublic(newX, l, r);
}

FuzzyNumberPublic::operator string() const
{
    return toString();
}

FuzzyNumberPublic& FuzzyNumberPublic::operator ++()
{
    Init(getX() + 1, getL(), getR());
    return *this;
}

FuzzyNumberPublic FuzzyNumberPublic::operator ++(int)
{
    FuzzyNumberPublic temp(*this);
    Init(getX() + 1, getL(), getR());
    return temp;
}

FuzzyNumberPublic& FuzzyNumberPublic::operator --()
{
    Init(getX() - 1, getL(), getR());
    return *this;
}

FuzzyNumberPublic FuzzyNumberPublic::operator --(int)
{
    FuzzyNumberPublic temp(*this);
    Init(getX() - 1, getL(), getR());
    return temp;
}