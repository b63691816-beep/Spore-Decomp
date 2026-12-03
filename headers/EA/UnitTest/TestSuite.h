#pragma once
#include "eastl/vector_EA__UnitTest__TestSuite__TestInfo_eastl__sp_vector_allocator_.h"
namespace EA { namespace UnitTest { class Test; }}
#include "EA/UnitTest/Test.h"
#include "EA/UnitTest/TestSuite_TestInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x2a90, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
namespace UnitTest {
class TestSuite : public EA::UnitTest::Test
        {
        public:
        typedef EA::UnitTest::TestSuite_TestInfo TestInfo;
            TestSuite(const EA::UnitTest::TestSuite *);
            TestSuite(const char *);
            virtual ~TestSuite();
            virtual int Shutdown();
            virtual int Run();
            virtual int RunTest(const char *);
            int GetTestResult();
            virtual void AddTest(const char *, int (__near_c *)(void));
            virtual bool8 AddTest(EA::UnitTest::Test *, bool8);
            virtual bool8 RemoveTest(const char *, bool8);
            virtual bool8 RemoveTest(EA::UnitTest::Test *, bool8);
            virtual unsigned int EnumerateTests(EA::UnitTest::Test * *, unsigned int);
            virtual void WriteReport();
        protected:
            int mnTestResult;  // 0x28
            eastl::vector_EA__UnitTest__TestSuite__TestInfo_eastl__sp_vector_allocator_ mTestArrayAll;  // 0x2c
            eastl::vector_EA__UnitTest__TestSuite__TestInfo_eastl__sp_vector_allocator_ mTestArrayRunning;  // 0x3c
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(TestSuite) == 0x4c, "EA::UnitTest::TestSuite size mismatch vs pre-release PDB");
    }
}
