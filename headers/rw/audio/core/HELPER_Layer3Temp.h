#pragma once
#include "rw/audio/core/HELPER_Layer3SideInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x5f0de, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class HELPER_Layer3SideInfo;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class HELPER_Layer3Temp
            {
            public:
                rw::audio::core::HELPER_Layer3SideInfo sideInfo;  // 0x0
            };

            static_assert(sizeof(HELPER_Layer3Temp) == 0xc, "rw::audio::core::HELPER_Layer3Temp size mismatch vs pre-release PDB");
        }
    }
}
