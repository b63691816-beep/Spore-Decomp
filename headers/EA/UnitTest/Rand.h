#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2a59, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UnitTest {
        class Rand
        {
        public:
            Rand(unsigned int);
            unsigned int RandValue();
            unsigned int RandLimit(unsigned int);
            int RandRange(int, int);
            unsigned int operator()(unsigned int);
            unsigned int operator()();
        protected:
            unsigned int mnSeed;  // 0x0
        };

        static_assert(sizeof(Rand) == 0x4, "EA::UnitTest::Rand size mismatch vs pre-release PDB");
    }
}
