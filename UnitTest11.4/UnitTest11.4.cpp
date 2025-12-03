#include "pch.h"
#include "CppUnitTest.h"
#include "../PR11.4/geometry.h"
#include "../PR11.4/geometry.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest114
{
	TEST_CLASS(UnitTest114)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			
			Assert::IsTrue(areParallel(2, 4, 1, 2));
			Assert::IsFalse(areParallel(1, 2, 3, 2));
		}
	};
}
