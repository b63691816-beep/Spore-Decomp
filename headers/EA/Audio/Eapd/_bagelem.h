#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5cd28, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _bagelem;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _bagelem
            {
            public:
                EA::Audio::Eapd::_bagelem * e_next;  // 0x0
                float e_value;  // 0x4
            };

            static_assert(sizeof(_bagelem) == 0x8, "EA::Audio::Eapd::_bagelem size mismatch vs pre-release PDB");
        }
    }
}
