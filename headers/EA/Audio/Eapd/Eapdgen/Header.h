#pragma once
#include "EA/Audio/Eapd/Eapdgen/PlatformType.h"
// Generated from App1.pdb TPI stream - type_index=0x5cead, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            namespace Eapdgen {
                enum PlatformType;
            }
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            namespace Eapdgen {
                class Header
                {
                public:
                    unsigned int id;  // 0x0
                    unsigned int version;  // 0x4
                    EA::Audio::Eapd::Eapdgen::PlatformType platform;  // 0x8
                    unsigned int nTotalAssetSize;  // 0xc
                    unsigned int nPatches;  // 0x10
                    unsigned int nAssets;  // 0x14
                };

                static_assert(sizeof(Header) == 0x18, "EA::Audio::Eapd::Eapdgen::Header size mismatch vs pre-release PDB");
            }
        }
    }
}
