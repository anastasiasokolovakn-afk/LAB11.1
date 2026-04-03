#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB11.1/LAB11.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(TestFilterCosValues)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			char* name1 = "t1.bin";
			char* name2 = "t2.bin";

			int inputData[] = { 5, 1, 10, 0, -1, 42 };
			int expectedData[] = { 1, 0, -1 };

			ofstream f(name1, ios::binary);
			int input[] = { 10, -1, 5, 0, 1 };
			f.write((char*)&input, sizeof(input));
			f.close();

			FilterCosValues(name1, name2);

			ifstream g(name2, ios::binary);
			int res;

			g.read((char*)&res, sizeof(int));
			Assert::AreEqual(-1, res);

			g.read((char*)&res, sizeof(int));
			Assert::AreEqual(0, res); 

			g.read((char*)&res, sizeof(int));
			Assert::AreEqual(1, res);  

			g.close();

			remove(name1);
			remove(name2);
		}
	};
}
