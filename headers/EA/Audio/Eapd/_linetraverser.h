#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5c714, size=0x5c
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
            class _inlet;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _outconnect;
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
            class _text;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _linetraverser
            {
            public:
                EA::Audio::Eapd::_glist * tr_x;  // 0x0
                EA::Audio::Eapd::_text * tr_ob;  // 0x4
                int tr_nout;  // 0x8
                int tr_outno;  // 0xc
                EA::Audio::Eapd::_text * tr_ob2;  // 0x10
                EA::Audio::Eapd::_outlet * tr_outlet;  // 0x14
                EA::Audio::Eapd::_inlet * tr_inlet;  // 0x18
                int tr_nin;  // 0x1c
                int tr_inno;  // 0x20
                int tr_x11;  // 0x24
                int tr_y11;  // 0x28
                int tr_x12;  // 0x2c
                int tr_y12;  // 0x30
                int tr_x21;  // 0x34
                int tr_y21;  // 0x38
                int tr_x22;  // 0x3c
                int tr_y22;  // 0x40
                int tr_lx1;  // 0x44
                int tr_ly1;  // 0x48
                int tr_lx2;  // 0x4c
                int tr_ly2;  // 0x50
                EA::Audio::Eapd::_outconnect * tr_nextoc;  // 0x54
                int tr_nextoutno;  // 0x58
            };

            static_assert(sizeof(_linetraverser) == 0x5c, "EA::Audio::Eapd::_linetraverser size mismatch vs pre-release PDB");
        }
    }
}
