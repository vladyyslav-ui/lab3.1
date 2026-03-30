#include "pch.h"
#include "CppUnitTest.h"
#include "../pr.3.1/Pair.h"
#include "../pr.3.1/Complex.h"
#include "../pr.3.1/Pair.cpp"
#include "../pr.3.1/Complex.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace ComplexUnitTests
{
    TEST_CLASS(ComplexUnitTests)
    {
    public:

        TEST_METHOD(TestPairInitializationAndMultiply)
        {
            Pair p(3.0, 4.0);

            Assert::AreEqual(3.0, p.getFirst(), 0.0001);
            Assert::AreEqual(4.0, p.getSecond(), 0.0001);

            // 3.0 * 4.0 = 12.0
            Assert::AreEqual(12.0, p.multiplyFields(), 0.0001);
        }

        TEST_METHOD(TestPairAddition)
        {
            Pair p1(1.5, 2.5);
            Pair p2(2.5, 3.5);

            Pair p3 = p1 + p2;

            Assert::AreEqual(4.0, p3.getFirst(), 0.0001);
            Assert::AreEqual(6.0, p3.getSecond(), 0.0001);
        }

        TEST_METHOD(TestComplexSubtraction)
        {
            Complex c1(5.0, 4.0);
            Complex c2(2.0, 1.0);

            Complex c3 = c1 - c2; 

            Assert::AreEqual(3.0, c3.getFirst(), 0.0001);
            Assert::AreEqual(3.0, c3.getSecond(), 0.0001);
        }

        TEST_METHOD(TestComplexMultiplication)
        {
            Complex c1(2.0, 3.0);
            Complex c2(1.0, 4.0);

            Complex result = c1 * c2;
           

            Assert::AreEqual(-10.0, result.getFirst(), 0.0001);
            Assert::AreEqual(11.0, result.getSecond(), 0.0001);
        }
    };
}