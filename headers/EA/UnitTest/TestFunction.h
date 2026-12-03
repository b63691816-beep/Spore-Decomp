#pragma once
#include "EA/UnitTest/Test.h"
// Generated from App1.pdb TPI stream - type_index=0x2a50, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UnitTest {
        class TestFunction : public EA::UnitTest::Test
        {
        public:
            TestFunction(const EA::UnitTest::TestFunction *);
            TestFunction(const char *, int (__near_c *)(void));
            virtual int Run();
        protected:
            int (__near_c *mpFunction)(void);  // 0x28
        public:
            virtual ~TestFunction();
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(TestFunction) == 0x2c, "EA::UnitTest::TestFunction size mismatch vs pre-release PDB");
    }
}
