#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5cd1e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _clock;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _hang;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _makenote;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _hang
            {
            public:
                EA::Audio::Eapd::_clock * h_clock;  // 0x0
                EA::Audio::Eapd::_hang * h_next;  // 0x4
                float h_pitch;  // 0x8
                EA::Audio::Eapd::_makenote * h_owner;  // 0xc
            };

            static_assert(sizeof(_hang) == 0x10, "EA::Audio::Eapd::_hang size mismatch vs pre-release PDB");
        }
    }
}
