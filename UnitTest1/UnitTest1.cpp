#include "pch.h"
#include "CppUnitTest.h"
#include "../lr_9.1_A/lr_9.1_A.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestAverage)
		{
			Student s;

			s.physics = 4;
			s.math = 5;
			s.informatics = 3;

			double avg = Average(s);

			Assert::AreEqual(4.0, avg);
		}

		TEST_METHOD(TestFindMinAverageIndex)
		{
			Student arr[3];

			arr[0].physics = 5;
			arr[0].math = 5;
			arr[0].informatics = 5;

			arr[1].physics = 3;
			arr[1].math = 3;
			arr[1].informatics = 3;

			arr[2].physics = 4;
			arr[2].math = 4;
			arr[2].informatics = 4;

			int index = FindMinAverageIndex(arr, 3);

			Assert::AreEqual(1, index);
		}

		TEST_METHOD(TestCountSatisfactory)
		{
			Student arr[2];

			arr[0].physics = 3;
			arr[0].math = 4;
			arr[0].informatics = 3;

			arr[1].physics = 5;
			arr[1].math = 3;
			arr[1].informatics = 4;

			int phys3, math3, inf3;

			CountSatisfactory(arr, 2, phys3, math3, inf3);

			Assert::AreEqual(1, phys3);
			Assert::AreEqual(1, math3);
			Assert::AreEqual(1, inf3);
		}
	};
}
