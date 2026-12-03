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
namespace eastl { class intrusive_list_EA__XHTML__Layout__Item_; }
#include "EA/XHTML/Layout/Item.h"
#include "EA/RectT_float_.h"
#include "eastl/intrusive_list_EA__XHTML__Layout__Item_.h"
// Generated from App1.pdb TPI stream - type_index=0x52bfd, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Layout {
            class AnonymousBox : public EA::XHTML::Layout::Item
            {
            public:
                AnonymousBox(const EA::XHTML::Layout::AnonymousBox *);
                AnonymousBox(EA::XHTML::Layout::Page *);
                eastl::intrusive_list_EA__XHTML__Layout__Item_ * Children();
                const eastl::intrusive_list_EA__XHTML__Layout__Item_ * Children() const;
                virtual void Place(EA::XHTML::Layout::StackingContext *, EA::XHTML::Style::StyleState *);
                virtual void PlaceControls(const EA::RectT_float_ *);
                virtual void Measure(EA::XHTML::Layout::SizingContext *, EA::XHTML::Style::StyleState *);
                virtual void Render(EA::XHTML::Layout::RenderingContext *);
                virtual bool8 Pick(EA::XHTML::Layout::PickingContext *, EA::XHTML::Layout::PickResult *);
                virtual EA::XHTML::Layout::Placement GetPlacement();
            protected:
                eastl::intrusive_list_EA__XHTML__Layout__Item_ mChildItems;  // 0x18
                EA::RectT_float_ mContentRect;  // 0x20
                EA::RectT_float_ mPickRect;  // 0x30
            public:
                virtual ~AnonymousBox();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(AnonymousBox) == 0x40, "EA::XHTML::Layout::AnonymousBox size mismatch vs pre-release PDB");
        }
    }
}
