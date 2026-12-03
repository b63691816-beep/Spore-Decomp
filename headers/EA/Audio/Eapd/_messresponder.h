#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5c7cd, size=0x8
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
            class _outlet;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _messresponder
            {
            public:
                EA::Audio::Eapd::_class * mr_pd;  // 0x0
                EA::Audio::Eapd::_outlet * mr_outlet;  // 0x4
            };

            static_assert(sizeof(_messresponder) == 0x8, "EA::Audio::Eapd::_messresponder size mismatch vs pre-release PDB");
        }
    }
}
