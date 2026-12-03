#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5ba31, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _updateheader;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _updateheader
            {
            public:
                EA::Audio::Eapd::_updateheader * upd_next;  // 0x0
                unsigned int upd_array : 1;  // 0x4
                unsigned int upd_queued : 1;  // 0x4
            };

            static_assert(sizeof(_updateheader) == 0x8, "EA::Audio::Eapd::_updateheader size mismatch vs pre-release PDB");
        }
    }
}
