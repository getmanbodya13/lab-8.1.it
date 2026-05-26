#define _CRT_SECURE_NO_WARNINGS
#include "pch.h"
#include "CppUnitTest.h"
#include "../lab 8.1.it/lab 8.1.it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestIterative
{
    TEST_CLASS(UnitTestIterative)
    {
    public:

        TEST_METHOD(TestCountBasicChars)
        {
            char s[] = "TEST-BASIC-123";
            Assert::AreEqual(6, CountBasicChars(s));
        }

        TEST_METHOD(TestChange)
        {
            char s[100] = "I love BASIC programming";
            Change(s);
            Assert::AreEqual("I love Delphi programming", s);
        }
    };
}