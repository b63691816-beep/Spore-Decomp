#pragma once
#include "EA/XHTML/Layout/Placement.h"
namespace EA { class RectT_float_; }
namespace EA { namespace XHTML { namespace Layout { class Page; }}}
namespace EA { namespace XHTML { namespace Layout { class PickResult; }}}
namespace EA { namespace XHTML { namespace Layout { class PickingContext; }}}
namespace EA { namespace XHTML { namespace Layout { class RenderingContext; }}}
namespace EA { namespace XHTML { namespace Layout { class SizingContext; }}}
namespace EA { namespace XHTML { namespace Layout { class StackingContext; }}}
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/XHTML/Layout/Item.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x52d19, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Layout {
            class BreakItem : public EA::XHTML::Layout::Item
            {
            public:
                BreakItem(const EA::XHTML::Layout::BreakItem *);
                BreakItem(EA::XHTML::Layout::Page *);
                virtual void Place(EA::XHTML::Layout::StackingContext *, EA::XHTML::Style::StyleState *);
                virtual void PlaceControls(const EA::RectT_float_ *);
                virtual void Measure(EA::XHTML::Layout::SizingContext *, EA::XHTML::Style::StyleState *);
                virtual void Render(EA::XHTML::Layout::RenderingContext *);
                virtual bool8 Pick(EA::XHTML::Layout::PickingContext *, EA::XHTML::Layout::PickResult *);
                virtual EA::XHTML::Layout::Placement GetPlacement();
                virtual ~BreakItem();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(BreakItem) == 0x18, "EA::XHTML::Layout::BreakItem size mismatch vs pre-release PDB");
        }
    }
}
