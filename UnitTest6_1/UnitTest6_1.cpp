#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_6_1it/lab_6_1it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestProcess)
        {
            const int size = 6;
            int arr[size] = { -7, 10, 3, -5, 0, -11 };
            int count = 0, sum = 0;

            process(arr, count, sum, size, 0);

            Assert::AreEqual(2, count);
            Assert::AreEqual(-18, sum);

            int expected[size] = { 0, 10, 3, -5, 0, 0 };
            for (int i = 0; i < size; i++)
                Assert::AreEqual(expected[i], arr[i]);
        }
    };
}