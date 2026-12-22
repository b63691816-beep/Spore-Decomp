#pragma once
#include "EA/XHTML/Layout/Placement.h"
#include "EA/XHTML/Layout/ItemType.h"
namespace EA { class RectT_float_; }
namespace EA { namespace XHTML { namespace DOM { class Element; }}}
namespace EA { namespace XHTML { namespace Layout { class PickResult; }}}
namespace EA { namespace XHTML { namespace Layout { class PickingContext; }}}
namespace EA { namespace XHTML { namespace Layout { class RenderingContext; }}}
namespace EA { namespace XHTML { namespace Layout { class SizingContext; }}}
namespace EA { namespace XHTML { namespace Layout { class StackingContext; }}}
namespace EA { namespace XHTML { namespace Style { class Rule; }}}
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "eastl/intrusive_list_node.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x52c76, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Layout {
            enum ItemType;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Layout {
            class Page;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Layout {
            class Item : public eastl::intrusive_list_node
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                Item(const EA::XHTML::Layout::Item *);
                Item(EA::XHTML::Layout::Page *, EA::XHTML::Layout::ItemType);
                virtual ~Item();
                EA::XHTML::Layout::ItemType Type();
                virtual void Dispose();
                virtual void Measure(EA::XHTML::Layout::SizingContext *, EA::XHTML::Style::StyleState *) = 0;
                virtual void Place(EA::XHTML::Layout::StackingContext *, EA::XHTML::Style::StyleState *) = 0;
                virtual void PlaceControls(const EA::RectT_float_ *) = 0;
                virtual void Render(EA::XHTML::Layout::RenderingContext *) = 0;
                virtual bool8 Pick(EA::XHTML::Layout::PickingContext *, EA::XHTML::Layout::PickResult *) = 0;
                virtual EA::XHTML::Layout::Placement GetPlacement() = 0;
                static void ApplyStyleRules(const EA::XHTML::DOM::Element *, EA::XHTML::Style::Rule * *, unsigned int, EA::XHTML::Style::StyleState *);
                unsigned int SelectableIndex();
                bool8 GetSelectionOverlap(unsigned int *, unsigned int *, unsigned int);
            protected:
                EA::XHTML::Layout::Page * mpPage;  // 0xc
                EA::XHTML::Layout::ItemType mItemType;  // 0x10
                unsigned int mSelectableIndex;  // 0x14
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Item) == 0x18, "EA::XHTML::Layout::Item size mismatch vs pre-release PDB");
        }
    }
}
