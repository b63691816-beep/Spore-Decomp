#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5ccda, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _atom;
        }
    }
}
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
            class _alist
            {
            public:
                EA::Audio::Eapd::_class * l_pd;  // 0x0
                int l_n;  // 0x4
                EA::Audio::Eapd::_atom * l_vec;  // 0x8
            };

            static_assert(sizeof(_alist) == 0xc, "EA::Audio::Eapd::_alist size mismatch vs pre-release PDB");
        }
    }
}
