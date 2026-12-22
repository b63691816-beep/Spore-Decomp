#pragma once
#include "EA/XHTML/Layout/ItemType.h"
#include "EA/XHTML/Style/FloatStyle.h"
namespace EA { class RectT_float_; }
namespace EA { namespace Text { class GlyphMetrics; }}
namespace EA { namespace XHTML { namespace DOM { class Element; }}}
namespace EA { namespace XHTML { namespace Layout { class Page; }}}
namespace EA { namespace XHTML { namespace Layout { class PickResult; }}}
namespace EA { namespace XHTML { namespace Layout { class PickingContext; }}}
namespace EA { namespace XHTML { namespace Layout { class RenderingContext; }}}
namespace EA { namespace XHTML { namespace Layout { class SizingContext; }}}
namespace EA { namespace XHTML { namespace Layout { class StackingContext; }}}
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/XHTML/Layout/ContainerItem.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x52c2b, size=0xc4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Layout {
            class Block;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Style {
            enum FloatStyle;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Layout {
            class Block : public EA::XHTML::Layout::ContainerItem
            {
            public:
                Block(const EA::XHTML::Layout::Block *);
                Block(EA::XHTML::Layout::Page *, const EA::XHTML::DOM::Element *, EA::XHTML::Layout::ItemType);
                virtual void Place(EA::XHTML::Layout::StackingContext *, EA::XHTML::Style::StyleState *);
                virtual void PlaceControls(const EA::RectT_float_ *);
                virtual void Measure(EA::XHTML::Layout::SizingContext *, EA::XHTML::Style::StyleState *);
                virtual void Render(EA::XHTML::Layout::RenderingContext *);
                virtual bool8 Pick(EA::XHTML::Layout::PickingContext *, EA::XHTML::Layout::PickResult *);
            protected:
                virtual void DrawContent(EA::XHTML::Layout::RenderingContext *);
                virtual bool8 PickContent(EA::XHTML::Layout::PickingContext *, EA::XHTML::Layout::PickResult *);
                bool8 mbOutOfFlow;  // 0x50
                EA::XHTML::Style::FloatStyle mFloat;  // 0x54
                float mVerticalOffset;  // 0x58
                EA::XHTML::Layout::Block * mpNextFloat;  // 0x5c
                EA::XHTML::Layout::Block * mpNextOOF;  // 0x60
                EA::RectT_float_ mOuterRect;  // 0x64
                EA::RectT_float_ mBorderRect;  // 0x74
                EA::RectT_float_ mPaddingRect;  // 0x84
                EA::RectT_float_ mContentRect;  // 0x94
                EA::RectT_float_ mPickRect;  // 0xa4
                EA::RectT_float_ mBorderWidth;  // 0xb4
                virtual void Layout(EA::XHTML::Layout::StackingContext *, EA::XHTML::Style::StyleState *);
                virtual void SetMargins(EA::XHTML::Layout::StackingContext *, EA::XHTML::Style::StyleState *);
                virtual void PlaceOutOfFlow(EA::XHTML::Layout::StackingContext *, EA::XHTML::Style::StyleState *);
                void SetInlinePlacement(EA::Text::GlyphMetrics *);
                void MoveTo(float, float);
            public:
                virtual ~Block();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Block) == 0xc4, "EA::XHTML::Layout::Block size mismatch vs pre-release PDB");
        }
    }
}
