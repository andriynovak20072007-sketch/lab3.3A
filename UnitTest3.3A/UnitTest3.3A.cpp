#include "pch.h"
#include "CppUnitTest.h"
#include "../PR3.3A/FuzzyNumberBase.h"
#include "../PR3.3A/FuzzyNumberBase.cpp"
#include "../PR3.3A/FuzzyNumberPublic.h"
#include "../PR3.3A/FuzzyNumberPublic.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest33A
{
	TEST_CLASS(UnitTest33A)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			FuzzyNumberPublic A(6, 1, 2);
			FuzzyNumberPublic B(2, 0.5, 1);

			FuzzyNumberPublic C = A / B;

			Assert::AreEqual(3.0, C.getX(), 0.001);
		}
	};
}
