#pragma once
#include "rw/audio/core/Layer3SideInfo.h"
// Generated from App1.pdb TPI stream - type_index=0xa2eb, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Layer3SideInfo;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class Layer3Temp
            {
            public:
                rw::audio::core::Layer3SideInfo sideInfo;  // 0x0
            };

            static_assert(sizeof(Layer3Temp) == 0xc, "rw::audio::core::Layer3Temp size mismatch vs pre-release PDB");
        }
    }
}
