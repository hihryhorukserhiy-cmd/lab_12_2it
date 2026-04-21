#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_12_2it/lab_12_2it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Elem* first = NULL;
			Elem* last = NULL;
			Enqueue(first, last, 1);
			Enqueue(first, last, 2);
			Enqueue(first, last, 3);

			int result = IsNonDecreasing(first);
			Assert::IsTrue(result);
			Сlean(first, last);
		}
	};
}
