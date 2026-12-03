#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5c76b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _binbuf;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _undo_cut
            {
            public:
                EA::Audio::Eapd::_binbuf * u_objectbuf;  // 0x0
                EA::Audio::Eapd::_binbuf * u_reconnectbuf;  // 0x4
                EA::Audio::Eapd::_binbuf * u_redotextbuf;  // 0x8
                int u_mode;  // 0xc
            };

            static_assert(sizeof(_undo_cut) == 0x10, "EA::Audio::Eapd::_undo_cut size mismatch vs pre-release PDB");
        }
    }
}
