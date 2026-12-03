#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5cc0c, size=0xc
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
            class vcommon
            {
            public:
                EA::Audio::Eapd::_class * c_pd;  // 0x0
                int c_refcount;  // 0x4
                float c_f;  // 0x8
            };

            static_assert(sizeof(vcommon) == 0xc, "EA::Audio::Eapd::vcommon size mismatch vs pre-release PDB");
        }
    }
}
