#pragma once
#include "EA/UnitTest/TestSuite_TestInfo.h"
#include "eastl/iterator_std__random_access_iterator_tag_EA__UnitTest__TestSuite__TestInfo_int_EA__UnitTes_85e7cefe.h"
// Generated from App1.pdb TPI stream - type_index=0x54f3f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class reverse_iterator_EA__UnitTest__TestSuite__TestInfo___ : public eastl::iterator_std__random_access_iterator_tag_EA__UnitTest__TestSuite__TestInfo_int_EA__UnitTest__TestSuite__TestInfo___EA__UnitTest__TestSuite__TestInfo___
    {
    protected:
        EA::UnitTest::TestSuite_TestInfo * mIterator;  // 0x0
    public:
        reverse_iterator_EA__UnitTest__TestSuite__TestInfo___(const eastl::reverse_iterator_EA__UnitTest__TestSuite__TestInfo___ *);
        reverse_iterator_EA__UnitTest__TestSuite__TestInfo___(EA::UnitTest::TestSuite_TestInfo *);
        reverse_iterator_EA__UnitTest__TestSuite__TestInfo___();
        EA::UnitTest::TestSuite_TestInfo * base();
        EA::UnitTest::TestSuite_TestInfo * operator*();
        EA::UnitTest::TestSuite_TestInfo * operator->();
        eastl::reverse_iterator_EA__UnitTest__TestSuite__TestInfo___ operator++(int);
        eastl::reverse_iterator_EA__UnitTest__TestSuite__TestInfo___ * operator++();
        eastl::reverse_iterator_EA__UnitTest__TestSuite__TestInfo___ operator--(int);
        eastl::reverse_iterator_EA__UnitTest__TestSuite__TestInfo___ * operator--();
        eastl::reverse_iterator_EA__UnitTest__TestSuite__TestInfo___ operator+(int);
        eastl::reverse_iterator_EA__UnitTest__TestSuite__TestInfo___ * operator+=(int);
        eastl::reverse_iterator_EA__UnitTest__TestSuite__TestInfo___ operator-(int);
        eastl::reverse_iterator_EA__UnitTest__TestSuite__TestInfo___ * operator-=(int);
        EA::UnitTest::TestSuite_TestInfo * operator[](int);
    };

    static_assert(sizeof(reverse_iterator_EA__UnitTest__TestSuite__TestInfo___) == 0x4, "eastl::reverse_iterator_EA__UnitTest__TestSuite__TestInfo___ size mismatch vs pre-release PDB");
}
