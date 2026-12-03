#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5c653, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _class;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _outconnect;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _outconnect
            {
            public:
                EA::Audio::Eapd::_outconnect * oc_next;  // 0x0
                EA::Audio::Eapd::_class * * oc_to;  // 0x4
            };

            static_assert(sizeof(_outconnect) == 0x8, "EA::Audio::Eapd::_outconnect size mismatch vs pre-release PDB");
        }
    }
}
