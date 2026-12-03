#pragma once
#include "EA/Audio/Eapd/_text.h"
#include "EA/Audio/Eapd/intrusive_list_EA__Audio__Eapd__FunctionNode_.h"
// Generated from App1.pdb TPI stream - type_index=0x5cdd1, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class FunctionNode;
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
            class t_function
            {
            public:
                EA::Audio::Eapd::_text object;  // 0x0
                EA::Audio::Eapd::_outlet * pOutlet;  // 0x28
                float fXMin;  // 0x2c
                float fXScale;  // 0x30
                float fYMin;  // 0x34
                float fYScale;  // 0x38
                EA::Audio::Eapd::intrusive_list_EA__Audio__Eapd__FunctionNode_ nodes;  // 0x3c
                EA::Audio::Eapd::_glist * pCanvas;  // 0x44
                EA::Audio::Eapd::FunctionNode * pActiveNode;  // 0x48
                float fActiveXMin;  // 0x4c
                float fActiveXMax;  // 0x50
                float fXLogicToPixel;  // 0x54
                float fYLogicToPixel;  // 0x58
                int nPixelWidth;  // 0x5c
                int nPixelHeight;  // 0x60
                int nBackgroundColor;  // 0x64
                int nLineColor;  // 0x68
                int nDotColor;  // 0x6c
                t_function(const EA::Audio::Eapd::t_function *);
                t_function();
                ~t_function();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(t_function) == 0x70, "EA::Audio::Eapd::t_function size mismatch vs pre-release PDB");
        }
    }
}
