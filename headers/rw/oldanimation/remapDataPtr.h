#pragma once
// Generated from App1.pdb TPI stream - type_index=0x440c8, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class HashedNameList;
    }
}

namespace rw {
    namespace oldanimation {
        class remapDataPtr
        {
        public:
            rw::oldanimation::HashedNameList * m_outputNamesPtr;  // 0x0
            unsigned int m_remap;  // 0x4
            unsigned int * m_remapPtr[1];  // 0x8  (was [4] in PDB dump: dim was bytes, sizeof(unsigned int *)=4)
            unsigned int UpdateRemap(unsigned int, rw::oldanimation::HashedNameList *);
        };

        static_assert(sizeof(remapDataPtr) == 0xc, "rw::oldanimation::remapDataPtr size mismatch vs pre-release PDB");
    }
}
