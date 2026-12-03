#pragma once
// Generated from App1.pdb TPI stream - type_index=0x14b7a, size=0xfa8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    namespace sgefac {
        class FULL
        {
        public:
            int cd;  // 0x0
            int rd;  // 0x4
            float * pd[1000];  // 0x8  (was [4000] in PDB dump: dim was bytes, pointer=4)
        };

        static_assert(sizeof(FULL) == 0xfa8, "checkerlib::sgefac::FULL size mismatch vs pre-release PDB");
    }
}
