#pragma once
#include "EA/Audio/Eapd/Symbol.h"
namespace EA { namespace Audio { namespace Eapd { class _atom; }}}
namespace EA { namespace Audio { namespace Eapd { class _binbuf; }}}
namespace EA { namespace Audio { namespace Eapd { class _glist; }}}
namespace EA { namespace Audio { namespace Eapd { class _gobj; }}}
// Generated from App1.pdb TPI stream - type_index=0x5c59f, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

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
            class _class;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _methodentry;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _widgetbehavior;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class _class
            {
            public:
                EA::Audio::Eapd::Symbol c_name;  // 0x0
                EA::Audio::Eapd::Symbol c_helpname;  // 0x8
                EA::Audio::Eapd::Symbol c_helpdir;  // 0x10
                unsigned int c_size;  // 0x18
                EA::Audio::Eapd::_methodentry * c_methods;  // 0x1c
                int c_nmethod;  // 0x20
                void (__near_c *c_freemethod)(void);  // 0x24
                void (__near_c *c_bangmethod)(EA::Audio::Eapd::_class * *);  // 0x28
                void (__near_c *c_floatmethod)(EA::Audio::Eapd::_class * *, float);  // 0x2c
                void (__near_c *c_symbolmethod)(EA::Audio::Eapd::_class * *, EA::Audio::Eapd::Symbol);  // 0x30
                void (__near_c *c_listmethod)(EA::Audio::Eapd::_class * *, EA::Audio::Eapd::Symbol, int, EA::Audio::Eapd::_atom *);  // 0x34
                void (__near_c *c_anymethod)(EA::Audio::Eapd::_class * *, EA::Audio::Eapd::Symbol, int, EA::Audio::Eapd::_atom *);  // 0x38
                EA::Audio::Eapd::_widgetbehavior * c_wb;  // 0x3c
                void (__near_c *c_savefn)(EA::Audio::Eapd::_gobj *, EA::Audio::Eapd::_binbuf *);  // 0x40
                void (__near_c *c_propertiesfn)(EA::Audio::Eapd::_gobj *, EA::Audio::Eapd::_glist *);  // 0x44
                char c_gobj;  // 0x48
                char c_patchable;  // 0x49
                char c_firstin;  // 0x4a
                EA::Audio::Eapd::_class * c_next;  // 0x4c
            };

            static_assert(sizeof(_class) == 0x50, "EA::Audio::Eapd::_class size mismatch vs pre-release PDB");
        }
    }
}
