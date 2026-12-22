#pragma once
#include "EA/XHTML/DOM/LinkState.h"
#include "EA/XHTML/DOM/LinkType.h"
// Generated from App1.pdb TPI stream - type_index=0x3c991, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            enum LinkState;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace DOM {
            enum LinkType;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace DOM {
            class Link
            {
            public:
                Link();
                const wchar_t * TargetURI();
                const wchar_t * TargetName();
                EA::XHTML::DOM::LinkType Type();
                void SetType(EA::XHTML::DOM::LinkType);
                EA::XHTML::DOM::LinkState State();
                void SetState(EA::XHTML::DOM::LinkState);
            protected:
                const wchar_t * mpURI;  // 0x0
                const wchar_t * mpName;  // 0x4
                EA::XHTML::DOM::LinkType mLinkType;  // 0x8
                EA::XHTML::DOM::LinkState mState;  // 0xc
                bool8 mbVisited;  // 0x10
            };

            static_assert(sizeof(Link) == 0x14, "EA::XHTML::DOM::Link size mismatch vs pre-release PDB");
        }
    }
}
