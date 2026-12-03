#pragma once
// Generated from App1.pdb TPI stream - type_index=0x15fbb, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class VolRef;
    }
}

namespace rw {
    namespace collision {
        class VolRefPair
        {
        public:
            rw::collision::VolRef * vRef1;  // 0x0
            rw::collision::VolRef * vRef2;  // 0x4
        };

        static_assert(sizeof(VolRefPair) == 0x8, "rw::collision::VolRefPair size mismatch vs pre-release PDB");
    }
}
