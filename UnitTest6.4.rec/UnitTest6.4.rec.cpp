#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6.4.rec/main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestIndexOfMaxRec
{
    TEST_CLASS(UnitTestIndexOfMaxRec)
    {
    public:

        TEST_METHOD(MixedArray)
        {
            int a[] = { -2, 3, 4, 7, -4, 8, 5, -1 };
            Assert::AreEqual(5, IndexOfMax(a, 8, 0));
        }

        TEST_METHOD(MaxAtStart)
        {
            int a[] = { 9, 1, 2 };
            Assert::AreEqual(0, IndexOfMax(a, 3, 0));
        }

        TEST_METHOD(MaxAtEnd)
        {
            int a[] = { 1, 2, 9 };
            Assert::AreEqual(2, IndexOfMax(a, 3, 0));
        }

        TEST_METHOD(DuplicateMaxReturnsFirst)
        {
            int a[] = { 3, 7, 2, 7, 1 };
            Assert::AreEqual(1, IndexOfMax(a, 5, 0));
        }

        TEST_METHOD(AllEqual)
        {
            int a[] = { 4, 4, 4 };
            Assert::AreEqual(0, IndexOfMax(a, 3, 0));
        }

        TEST_METHOD(AllNegative)
        {
            int a[] = { -5, -2, -9 };
            Assert::AreEqual(1, IndexOfMax(a, 3, 0));
        }

        TEST_METHOD(SingleElement)
        {
            int a[] = { 5 };
            Assert::AreEqual(0, IndexOfMax(a, 1, 0));
        }

        TEST_METHOD(SearchFromMiddle)
        {
            int a[] = { 9, 1, 2, 8, 3 };
            Assert::AreEqual(3, IndexOfMax(a, 5, 2));
        }
    };
}