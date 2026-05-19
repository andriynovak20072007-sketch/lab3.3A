#include <iostream>
#include "FuzzyNumberPublic.h"
#include "FuzzyNumberPrivate.h"

using namespace std;

#pragma pack(push, 1)
class PackedFuzzyNumberBase
{
    double x;
    double l;
    double r;
};

class PackedFuzzyNumberPublic : public PackedFuzzyNumberBase
{
};

class PackedFuzzyNumberPrivate : private PackedFuzzyNumberBase
{
};
#pragma pack(pop)

int main()
{
    cout << "Size without #pragma pack(1):" << endl;
    cout << "sizeof(FuzzyNumberBase) = " << sizeof(FuzzyNumberBase) << endl;
    cout << "sizeof(FuzzyNumberPublic) = " << sizeof(FuzzyNumberPublic) << endl;
    cout << "sizeof(FuzzyNumberPrivate) = " << sizeof(FuzzyNumberPrivate) << endl;

    cout << endl;

    cout << "Size with #pragma pack(1):" << endl;
    cout << "sizeof(PackedFuzzyNumberBase) = " << sizeof(PackedFuzzyNumberBase) << endl;
    cout << "sizeof(PackedFuzzyNumberPublic) = " << sizeof(PackedFuzzyNumberPublic) << endl;
    cout << "sizeof(PackedFuzzyNumberPrivate) = " << sizeof(PackedFuzzyNumberPrivate) << endl;

    cout << endl;

    cout << endl;
    cout << "Input public fuzzy number:" << endl;

    FuzzyNumberPublic A;
    cin >> A;
    cout << "You entered: " << A << endl;
    FuzzyNumberPublic B(3, 1, 1);
    FuzzyNumberPublic C;

    cout << "Public inheritance:" << endl;
    cout << "A = " << A << endl;
    cout << "B = " << B << endl;

    C = A - B;
    cout << "A - B = " << C << endl;

    C = A / B;
    cout << "A / B = " << C << endl;

    C = A.reciprocal();
    cout << "1 / A = " << C << endl;

    cout << "++A = " << ++A << endl;
    cout << "A++ = " << A++ << endl;
    cout << "A after A++ = " << A << endl;

    cout << "--A = " << --A << endl;
    cout << "A-- = " << A-- << endl;
    cout << "A after A-- = " << A << endl;

    cout << endl;

    cout << endl;
    cout << "Input private fuzzy number:" << endl;

    FuzzyNumberPrivate X;
    cin >> X;

    cout << "You entered: " << X << endl;
    FuzzyNumberPrivate Y(2, 0.5, 1);
    FuzzyNumberPrivate Z;

    cout << "Private inheritance:" << endl;
    cout << "X = " << X << endl;
    cout << "Y = " << Y << endl;

    Z = X - Y;
    cout << "X - Y = " << Z << endl;

    Z = X / Y;
    cout << "X / Y = " << Z << endl;

    Z = X.reciprocal();
    cout << "1 / X = " << Z << endl;

    cout << "++X = " << ++X << endl;
    cout << "X++ = " << X++ << endl;
    cout << "X after X++ = " << X << endl;

    cout << "--X = " << --X << endl;
    cout << "X-- = " << X-- << endl;
    cout << "X after X-- = " << X << endl;

    cout << endl;

    FuzzyNumberPublic arrPublic[3] =
    {
        FuzzyNumberPublic(2, 0.5, 1),
        FuzzyNumberPublic(4, 1, 1),
        FuzzyNumberPublic(7, 2, 3)
    };

    cout << "Array of public objects:" << endl;
    for (int i = 0; i < 3; i++)
    {
        cout << arrPublic[i] << endl;
    }

    cout << endl;

    FuzzyNumberPrivate arrPrivate[3] =
    {
        FuzzyNumberPrivate(3, 1, 1),
        FuzzyNumberPrivate(5, 1, 2),
        FuzzyNumberPrivate(8, 2, 2)
    };

    cout << "Array of private objects:" << endl;
    for (int i = 0; i < 3; i++)
    {
        cout << arrPrivate[i] << endl;
    }

    return 0;
}