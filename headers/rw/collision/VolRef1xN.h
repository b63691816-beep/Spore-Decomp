#pragma once
// Generated from App1.pdb TPI stream - type_index=0x15fbe, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class VolRef;
    }
}

namespace rw {
    namespace collision {
        class VolRef1xN
        {
        public:
            rw::collision::VolRef * vRef1;  // 0x0
            unsigned int vRefsNCount;  // 0x4
            unsigned int volumesSwapped;  // 0x8
            rw::collision::VolRef * vRefsN[1];  // 0xc  (was [4] in PDB dump: dim was bytes, sizeof(rw::collision::VolRef *)=4)
        };

        static_assert(sizeof(VolRef1xN) == 0x10, "rw::collision::VolRef1xN size mismatch vs pre-release PDB");
    }
}
