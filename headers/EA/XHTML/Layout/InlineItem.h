#pragma once
#include "EA/XHTML/Layout/ItemType.h"
namespace EA { class RectT_float_; }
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
// Generated from App1.pdb TPI stream - type_index=0x52d29, size=0x5c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Layout {
            class InlineItem;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Layout {
            class InlineItem : public EA::XHTML::Layout::ContainerItem
            {
            public:
                InlineItem(const EA::XHTML::Layout::InlineItem *);
                InlineItem(EA::XHTML::Layout::Page *, const EA::XHTML::DOM::Element *, EA::XHTML::Layout::ItemType);
                virtual void Measure(EA::XHTML::Layout::SizingContext *, EA::XHTML::Style::StyleState *);
                virtual void Place(EA::XHTML::Layout::StackingContext *, EA::XHTML::Style::StyleState *);
                virtual void PlaceControls(const EA::RectT_float_ *);
                virtual void Render(EA::XHTML::Layout::RenderingContext *);
                virtual bool8 Pick(EA::XHTML::Layout::PickingContext *, EA::XHTML::Layout::PickResult *);
            protected:
                EA::XHTML::Layout::InlineItem * mpNextActive;  // 0x50
                unsigned int mStartIndex;  // 0x54
                unsigned int mEndIndex;  // 0x58
            public:
                virtual ~InlineItem();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(InlineItem) == 0x5c, "EA::XHTML::Layout::InlineItem size mismatch vs pre-release PDB");
        }
    }
}
