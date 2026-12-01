#include "pch.h"
#include "CppUnitTest.h"
#include "../../Tyuiu.EfanovKP.Sprint0/Tyuiu.EfanovKP.Sprint0.Task4.V0.Lib/Tyuiu.EfanovKP.Sprint0.Task4.V0.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest3
{
	TEST_CLASS(UnitTest3)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			ISprint0Task4* date = new Service2();
			int a = 6;
			int b = 2;
			int c = 3;
			int d = 9;

			d = date->Calculate(a, b, c, d);

			Assert::AreEqual(1, d);
		}
	};
}
