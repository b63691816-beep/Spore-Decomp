#pragma once
#include "rw/oldanimation/QuatRealFormat.h"
// Generated from App1.pdb TPI stream - type_index=0x452e8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class QuatRealFormat;
    }
}

namespace rw {
    namespace oldanimation {
        union QuatRealFormatUnion
        {
        public:
            unsigned int m_format;  // 0x0
            rw::oldanimation::QuatRealFormat m_quatRealFormat;  // 0x0
        };

        static_assert(sizeof(QuatRealFormatUnion) == 0x4, "rw::oldanimation::QuatRealFormatUnion size mismatch vs pre-release PDB");
    }
}
