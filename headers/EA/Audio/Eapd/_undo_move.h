#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5c773, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _undo_move_elem;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _undo_move
            {
            public:
                EA::Audio::Eapd::_undo_move_elem * u_vec;  // 0x0
                int u_n;  // 0x4
            };

            static_assert(sizeof(_undo_move) == 0x8, "EA::Audio::Eapd::_undo_move size mismatch vs pre-release PDB");
        }
    }
}
