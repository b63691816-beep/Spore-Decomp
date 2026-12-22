#pragma once
namespace EA { class Point2DT_float_; }
#include "EA/Point2DT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ca96, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            class Link;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace DOM {
            class Node;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Layout {
            class PickResult
            {
            public:
                const EA::XHTML::DOM::Node * mpNode;  // 0x0
                EA::XHTML::DOM::Link * mpLink;  // 0x4
                EA::Point2DT_float_ mOffset;  // 0x8
                unsigned int mCursorId;  // 0x10
                unsigned int mCharPos;  // 0x14
                unsigned int mSelectionIndex;  // 0x18
                void SetResult(const EA::XHTML::DOM::Node *, unsigned int, unsigned int, const EA::Point2DT_float_ *);
                PickResult(const EA::XHTML::Layout::PickResult *);
                PickResult();
            };

            static_assert(sizeof(PickResult) == 0x1c, "EA::XHTML::Layout::PickResult size mismatch vs pre-release PDB");
        }
    }
}
