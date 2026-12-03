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
// Generated from App1.pdb TPI stream - type_index=0x52df1, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class TextStyle;
    }
}

namespace EA {
    namespace XHTML {
        namespace Layout {
            class TextItem : public EA::XHTML::Layout::Item
            {
            public:
                TextItem(const EA::XHTML::Layout::TextItem *);
                TextItem(EA::XHTML::Layout::Page *, const wchar_t *, int);
                virtual void Place(EA::XHTML::Layout::StackingContext *, EA::XHTML::Style::StyleState *);
                virtual void PlaceControls(const EA::RectT_float_ *);
                virtual void Measure(EA::XHTML::Layout::SizingContext *, EA::XHTML::Style::StyleState *);
                virtual void Render(EA::XHTML::Layout::RenderingContext *);
                virtual bool8 Pick(EA::XHTML::Layout::PickingContext *, EA::XHTML::Layout::PickResult *);
                virtual EA::XHTML::Layout::Placement GetPlacement();
                const wchar_t * CharData();
                int Length();
            protected:
                const wchar_t * mpCharData;  // 0x18
                int mLength;  // 0x1c
                EA::Text::TextStyle * mpTextStyle;  // 0x20
            public:
                virtual ~TextItem();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(TextItem) == 0x24, "EA::XHTML::Layout::TextItem size mismatch vs pre-release PDB");
        }
    }
}
