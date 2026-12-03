#pragma once
// Generated from App1.pdb TPI stream - type_index=0x411ee, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class EAC_CHUNK_DEF
        {
        public:
            union { // overlapping PDB members (flattened union)
                char id[4];  // 0x0
                unsigned int type;  // 0x0
            };
            unsigned int size;  // 0x4
        };

        static_assert(sizeof(EAC_CHUNK_DEF) == 0x8, "rw::movie::EAC_CHUNK_DEF size mismatch vs pre-release PDB");
    }
}
