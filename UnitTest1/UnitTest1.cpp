#include "pch.h"
#include "CppUnitTest.h"

#define UNIT_TEST
#include "C:\Users\sasab\source\repos\LR8.1rec\LR8.1rec\LR8.1rec.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		TEST_METHOD(TestHasNoOrOnRecursive)
		{
			Assert::IsFalse(hasNoOrOnRecursive(""));
			Assert::IsFalse(hasNoOrOnRecursive("hello"));
			Assert::IsTrue(hasNoOrOnRecursive("only"));
			Assert::IsTrue(hasNoOrOnRecursive("know"));
		}

		TEST_METHOD(TestReplaceNoRecursive)
		{
			char result[2048];

			replaceNoRecursive("nono on", result);
			Assert::AreEqual("****** on", result);

			replaceNoRecursive("go no", result);
			Assert::AreEqual("go ***", result);

			replaceNoRecursive("on", result);
			Assert::AreEqual("on", result);

			replaceNoRecursive("n", result);
			Assert::AreEqual("n", result);
		}
	};
}