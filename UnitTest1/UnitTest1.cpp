#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB_13.1/lab.cpp"

#include "../LAB_13.1/var.cpp"
#include "../LAB_13.1/dod.cpp"
#include "../LAB_13.1/sum.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace nsVar;
using namespace nsSum;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestLn1)
		{
			x = 1.0;
			e = 0.0001;

			sum();

			Assert::AreEqual(0.0, s, 0.0001);
		}

		TEST_METHOD(TestLn2)
		{
			x = 2.0;
			e = 0.0001;

			sum();

			Assert::AreEqual(0.6931, s, 0.001);
		}

		TEST_METHOD(TestLn14)
		{
			x = 1.4;
			e = 0.0001;

			sum();

			Assert::AreEqual(0.3364, s, 0.001);
		}
	};
}
