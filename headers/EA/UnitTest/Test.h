#pragma once
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2a73, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UnitTest {
        class TestSuite;
    }
}

namespace EA {
    namespace UnitTest {
        class Test
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            Test(const EA::UnitTest::Test *);
            Test(const char *, void (__near_c *)(const char *));
            virtual ~Test();
            virtual int Init();
            virtual int Shutdown();
            virtual void GetName(eastl::basic_string_char_eastl__allocator_ *);
            virtual EA::UnitTest::TestSuite * GetParentSuite();
            typedef void (*__fptr_ret1_GetReportFunction)(const char *);
            virtual __fptr_ret1_GetReportFunction GetReportFunction();
            virtual void WriteReport();
            virtual int Run();
            virtual bool8 Verify(bool8, const char *, void (__near_c *)(const char *));
            virtual bool8 VerifyFormatted(bool8, const char *, ...);
        protected:
            eastl::basic_string_char_eastl__allocator_ msTestName;  // 0x4
            EA::UnitTest::TestSuite * mpParentSuite;  // 0x14
            unsigned int mnSuccessCount;  // 0x18
            unsigned int mnErrorCount;  // 0x1c
            void (__near_c *mpReportFunction)(const char *);  // 0x20
            bool8 mbForceReport;  // 0x24
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Test) == 0x28, "EA::UnitTest::Test size mismatch vs pre-release PDB");
    }
}
