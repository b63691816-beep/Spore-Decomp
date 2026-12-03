#pragma once
#include "rw/oldanimation/QuatPosFormat.h"
// Generated from App1.pdb TPI stream - type_index=0x452e1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class QuatPosFormat;
    }
}

namespace rw {
    namespace oldanimation {
        union QuatPosFormatUnion
        {
        public:
            unsigned int m_format;  // 0x0
            rw::oldanimation::QuatPosFormat m_quatPosFormat;  // 0x0
        };

        static_assert(sizeof(QuatPosFormatUnion) == 0x4, "rw::oldanimation::QuatPosFormatUnion size mismatch vs pre-release PDB");
    }
}
