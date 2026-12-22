#pragma once
#include "rw/oldanimation/HashedNameList.h"
// Generated from App1.pdb TPI stream - type_index=0x441f3, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class HashedNameList;
    }
}

namespace rw {
    namespace oldanimation {
        class Skeleton
        {
        public:
            unsigned int * m_flags;  // 0x0
            unsigned int * m_parents;  // 0x4
            rw::oldanimation::HashedNameList m_names;  // 0x8
            unsigned int m_numNodes;  // 0x14
        };

        static_assert(sizeof(Skeleton) == 0x18, "rw::oldanimation::Skeleton size mismatch vs pre-release PDB");
    }
}
