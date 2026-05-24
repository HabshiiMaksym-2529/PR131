#include "pch.h"
#include "CppUnitTest.h"
#include <cmath>

#include "E:\Документи\навчання\PR13.x\PR131\PR131.cpp"
#include "E:\Документи\навчання\PR13.x\PR131\var.cpp"
#include "E:\Документи\навчання\PR13.x\PR131\sum.cpp"
#include "E:\Документи\навчання\PR13.x\PR131\dod.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

using namespace nsVar;
using namespace nsSum;

namespace UnitTestLab131
{
    TEST_CLASS(UnitTestLab131)
    {
    public:

        TEST_METHOD(TestSumForArctg)
        {
            x = 0.5;
            e = 0.000001;

            sum();

            double expected = atan(x);

            Assert::AreEqual(expected, s, 0.00001);
        }
    };
}