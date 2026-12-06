#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_05_1/Functions.h"
#include <cmath>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest051
{
    TEST_CLASS(UnitTest051)
    {
    public:

        TEST_METHOD(TestH_Zero)
        {
            double result = h(0.0, 0.0);
            Assert::AreEqual(0.0, result, 0.000001);
        }

        TEST_METHOD(TestH_OneZero)
        {
            double result = h(1.0, 0.0);
            Assert::AreEqual(0.5, result, 0.000001);
        }

        TEST_METHOD(TestH_ZeroOne)
        {
            double result = h(0.0, 1.0);
            Assert::AreEqual(0.5, result, 0.000001);
        }

        TEST_METHOD(TestH_OneOne)
        {
            double result = h(1.0, 1.0);
            double expected = (2.0 + sin(1.0)) / 3.0;

            Assert::AreEqual(expected, result, 0.000001);
        }
    };
}