#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5c7b4, size=0x64
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _glist;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _rtext;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _text;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _rtext
            {
            public:
                char * x_buf;  // 0x0
                int x_bufsize;  // 0x4
                int x_selstart;  // 0x8
                int x_selend;  // 0xc
                int x_active;  // 0x10
                int x_dragfrom;  // 0x14
                int x_height;  // 0x18
                int x_drawnwidth;  // 0x1c
                int x_drawnheight;  // 0x20
                EA::Audio::Eapd::_text * x_text;  // 0x24
                EA::Audio::Eapd::_glist * x_glist;  // 0x28
                char x_tag[50];  // 0x2c
                EA::Audio::Eapd::_rtext * x_next;  // 0x60
            };

            static_assert(sizeof(_rtext) == 0x64, "EA::Audio::Eapd::_rtext size mismatch vs pre-release PDB");
        }
    }
}
