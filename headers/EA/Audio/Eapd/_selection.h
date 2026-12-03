#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5ba67, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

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
            class _selection;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _selection
            {
            public:
                EA::Audio::Eapd::_gobj * sel_what;  // 0x0
                EA::Audio::Eapd::_selection * sel_next;  // 0x4
            };

            static_assert(sizeof(_selection) == 0x8, "EA::Audio::Eapd::_selection size mismatch vs pre-release PDB");
        }
    }
}
