#pragma once
#include "EA/Audio/Eapd/_updateheader.h"
// Generated from App1.pdb TPI stream - type_index=0x5ba77, size=0x54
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
            class _glist;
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
            class _guiconnect;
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
            class _rtext;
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
            class _updateheader;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _editor
            {
            public:
                EA::Audio::Eapd::_updateheader e_upd;  // 0x0
                EA::Audio::Eapd::_selection * e_updlist;  // 0x8
                EA::Audio::Eapd::_rtext * e_rtext;  // 0xc
                EA::Audio::Eapd::_selection * e_selection;  // 0x10
                EA::Audio::Eapd::_rtext * e_textedfor;  // 0x14
                EA::Audio::Eapd::_gobj * e_grab;  // 0x18
                void (__near_c *e_motionfn)(void *, float, float);  // 0x1c
                void (__near_c *e_keyfn)(void *, float);  // 0x20
                EA::Audio::Eapd::_binbuf * e_connectbuf;  // 0x24
                EA::Audio::Eapd::_binbuf * e_deleted;  // 0x28
                EA::Audio::Eapd::_guiconnect * e_guiconnect;  // 0x2c
                EA::Audio::Eapd::_glist * e_glist;  // 0x30
                int e_xwas;  // 0x34
                int e_ywas;  // 0x38
                int e_selectline_index1;  // 0x3c
                int e_selectline_outno;  // 0x40
                int e_selectline_index2;  // 0x44
                int e_selectline_inno;  // 0x48
                EA::Audio::Eapd::_outconnect * e_selectline_tag;  // 0x4c
                unsigned int e_onmotion : 3;  // 0x50
                unsigned int e_lastmoved : 1;  // 0x50
                unsigned int e_textdirty : 1;  // 0x50
                unsigned int e_selectedline : 1;  // 0x50
            };

            static_assert(sizeof(_editor) == 0x54, "EA::Audio::Eapd::_editor size mismatch vs pre-release PDB");
        }
    }
}
