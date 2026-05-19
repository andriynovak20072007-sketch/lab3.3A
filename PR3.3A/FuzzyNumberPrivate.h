#pragma once
#include "FuzzyNumberBase.h"

class FuzzyNumberPrivate : private FuzzyNumberBase
{
public:
    FuzzyNumberPrivate();
    FuzzyNumberPrivate(double x, double l, double r);
    FuzzyNumberPrivate(const FuzzyNumberPrivate& other);
    ~FuzzyNumberPrivate();

    using FuzzyNumberBase::getX;
    using FuzzyNumberBase::getL;
    using FuzzyNumberBase::getR;
    using FuzzyNumberBase::setX;
    using FuzzyNumberBase::setL;
    using FuzzyNumberBase::setR;
    using FuzzyNumberBase::Init;
    using FuzzyNumberBase::Display;
    using FuzzyNumberBase::toString;

    FuzzyNumberPrivate& operator = (const FuzzyNumberPrivate& other);

    friend FuzzyNumberPrivate operator -
        (const FuzzyNumberPrivate& A, const FuzzyNumberPrivate& B);

    friend FuzzyNumberPrivate operator /
        (const FuzzyNumberPrivate& A, const FuzzyNumberPrivate& B);

    FuzzyNumberPrivate reciprocal() const;

    operator string() const;

    FuzzyNumberPrivate& operator ++();
    FuzzyNumberPrivate operator ++(int);

    FuzzyNumberPrivate& operator --();
    FuzzyNumberPrivate operator --(int);

    friend ostream& operator << (ostream& out, const FuzzyNumberPrivate& obj);
    friend istream& operator >> (istream& in, FuzzyNumberPrivate& obj);
};