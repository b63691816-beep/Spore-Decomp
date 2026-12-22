#pragma once
#include "EA/XHTML/Layout/EdgeColors.h"
#include "EA/XHTML/Layout/EdgeStyles.h"
namespace EA { class RectT_float_; }
namespace EA { namespace XHTML { namespace Layout { class RenderingContext; }}}
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x52bbc, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Layout {
            class EdgeColors;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Layout {
            class EdgeStyles;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Layout {
            class Border
            {
            public:
                EA::XHTML::Layout::EdgeColors mBorderColors;  // 0x0
                EA::XHTML::Layout::EdgeStyles mBorderStyles;  // 0x10
                EA::RectT_float_ mBorderWidths;  // 0x20
                bool8 mbDraw;  // 0x30
                void SetStyle(EA::XHTML::Style::StyleState *, float);
                void Draw(EA::XHTML::Layout::RenderingContext *, const EA::RectT_float_ *, int);
            protected:
                void DrawSolidEdges(EA::XHTML::Layout::RenderingContext *, const EA::RectT_float_ *, const EA::RectT_float_ *, const EA::XHTML::Layout::EdgeColors *, int);
                void DrawDottedEdges(EA::XHTML::Layout::RenderingContext *, const EA::RectT_float_ *, const EA::RectT_float_ *, const EA::XHTML::Layout::EdgeColors *, int, float);
                void DrawBeveledEdges(EA::XHTML::Layout::RenderingContext *, const EA::RectT_float_ *, const EA::RectT_float_ *, const EA::XHTML::Layout::EdgeColors *, float *, int);
            public:
                Border(const EA::XHTML::Layout::Border *);
                Border();
            };

            static_assert(sizeof(Border) == 0x34, "EA::XHTML::Layout::Border size mismatch vs pre-release PDB");
        }
    }
}
