#pragma once
#include "FuzzyNumberBase.h"

class FuzzyNumberPublic : public FuzzyNumberBase
{
public:
    FuzzyNumberPublic();
    FuzzyNumberPublic(double x, double l, double r);
    FuzzyNumberPublic(const FuzzyNumberPublic& other);
    ~FuzzyNumberPublic();

    FuzzyNumberPublic& operator = (const FuzzyNumberPublic& other);

    friend FuzzyNumberPublic operator -
        (const FuzzyNumberPublic& A, const FuzzyNumberPublic& B);

    friend FuzzyNumberPublic operator /
        (const FuzzyNumberPublic& A, const FuzzyNumberPublic& B);

    FuzzyNumberPublic reciprocal() const;

    operator string() const;

    FuzzyNumberPublic& operator ++();
    FuzzyNumberPublic operator ++(int);

    FuzzyNumberPublic& operator --();
    FuzzyNumberPublic operator --(int);
};