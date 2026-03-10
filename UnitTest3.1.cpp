#include "pch.h"
#include "CppUnitTest.h"
#include "../lab3.1/lab3.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest31
{
	TEST_CLASS(UnitTest31)
	{
	public:
		
        TEST_METHOD(TestNetworkStructureBuilding)
        {
            Elem* p = new Elem;
            p->info = 1;

            p->link1 = new Elem;
            p->link1->info = 2;

            p->link2 = new Elem;
            p->link2->info = 3;

            p->link2->link1 = new Elem;
            p->link2->link1->info = 4;

            p->link1->link1 = p;
            p->link1->link2 = p->link2;

            p->link2->link2 = nullptr;

            p->link2->link1->link1 = p->link2;
            p->link2->link1->link2 = nullptr;

            Assert::AreEqual(1, p->info);
            Assert::AreEqual(2, p->link1->info);
            Assert::AreEqual(3, p->link2->info);
            Assert::AreEqual(4, p->link2->link1->info);

            Assert::IsTrue(p->link1->link1 == p);
            Assert::IsTrue(p->link1->link2 == p->link2);

            Assert::IsNull(p->link2->link2);

            Assert::IsTrue(p->link2->link1->link1 == p->link2);
            Assert::IsNull(p->link2->link1->link2);

            delete p->link2->link1;
            delete p->link2;
            delete p->link1;
            delete p;
        }
	};
}
