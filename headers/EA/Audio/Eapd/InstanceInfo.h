#pragma once
#include "EA/Audio/Eapd/Symbol.h"
// Generated from App1.pdb TPI stream - type_index=0x5b40d, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Symbol;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class InstanceInfo
            {
            public:
                InstanceInfo(unsigned int, EA::Audio::Eapd::Symbol);
                unsigned int instanceHandle;  // 0x0
                EA::Audio::Eapd::Symbol patchName;  // 0x4
            };

            static_assert(sizeof(InstanceInfo) == 0xc, "EA::Audio::Eapd::InstanceInfo size mismatch vs pre-release PDB");
        }
    }
}
