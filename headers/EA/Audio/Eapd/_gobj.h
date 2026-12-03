#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5ba99, size=0x8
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
            class _gobj;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _gobj
            {
            public:
                EA::Audio::Eapd::_class * g_pd;  // 0x0
                EA::Audio::Eapd::_gobj * g_next;  // 0x4
            };

            static_assert(sizeof(_gobj) == 0x8, "EA::Audio::Eapd::_gobj size mismatch vs pre-release PDB");
        }
    }
}
