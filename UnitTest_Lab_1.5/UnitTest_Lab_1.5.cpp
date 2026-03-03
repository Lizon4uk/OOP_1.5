#include "pch.h"
#include "CppUnitTest.h"
#include "../OOP_Lab_1.5/Pair.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab15
{
	TEST_CLASS(UnitTestLab15)
	{
	public:
		
        TEST_METHOD(TestAddAndMultiplyPair)
        {
            Pair p1, p2;
            p1.Init(2.0, 3.0);
            p2.Init(4.0, 5.0);

            Pair sum = p1.AddPair(p2);

            Assert::AreEqual(6.0, sum.GetFirst());
            Assert::AreEqual(8.0, sum.GetSecond());

            sum.MultiplyByNumber(2.0);

            Assert::AreEqual(12.0, sum.GetFirst());
            Assert::AreEqual(16.0, sum.GetSecond());
        }
	};
}
