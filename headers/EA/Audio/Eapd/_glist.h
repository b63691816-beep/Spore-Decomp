#pragma once
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/_text.h"
// Generated from App1.pdb TPI stream - type_index=0x5bb0c, size=0x84
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Callback;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class Instance;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class Symbol;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _canvasenvironment;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _editor;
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
            class _text;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _glist
            {
            public:
                EA::Audio::Eapd::_text gl_obj;  // 0x0
                EA::Audio::Eapd::_gobj * gl_list;  // 0x28
                EA::Audio::Eapd::_glist * gl_owner;  // 0x2c
                int gl_pixwidth;  // 0x30
                int gl_pixheight;  // 0x34
                float gl_x1;  // 0x38
                float gl_y1;  // 0x3c
                float gl_x2;  // 0x40
                float gl_y2;  // 0x44
                int gl_screenx1;  // 0x48
                int gl_screeny1;  // 0x4c
                int gl_screenx2;  // 0x50
                int gl_screeny2;  // 0x54
                int gl_xmargin;  // 0x58
                int gl_ymargin;  // 0x5c
                EA::Audio::Eapd::_editor * gl_editor;  // 0x60
                EA::Audio::Eapd::Symbol gl_name;  // 0x64
                int gl_font;  // 0x6c
                EA::Audio::Eapd::_glist * gl_next;  // 0x70
                EA::Audio::Eapd::_canvasenvironment * gl_env;  // 0x74
                unsigned int gl_havewindow : 1;  // 0x78
                unsigned int gl_mapped : 1;  // 0x78
                unsigned int gl_dirty : 1;  // 0x78
                unsigned int gl_loading : 1;  // 0x78
                unsigned int gl_willvis : 1;  // 0x78
                unsigned int gl_edit : 1;  // 0x78
                unsigned int gl_isdeleting : 1;  // 0x78
                unsigned int gl_goprect : 1;  // 0x78
                unsigned int gl_isgraph : 1;  // 0x78
                EA::Audio::Eapd::Instance * gl_instance;  // 0x7c
                EA::Audio::Eapd::Callback * gl_loadbangcallback;  // 0x80
            };

            static_assert(sizeof(_glist) == 0x84, "EA::Audio::Eapd::_glist size mismatch vs pre-release PDB");
        }
    }
}
