#pragma once
#include "EA/XHTML/Style/VAlign.h"
namespace EA { namespace XHTML { namespace DOM { class Element; }}}
namespace EA { namespace XHTML { namespace Layout { class Page; }}}
namespace EA { namespace XHTML { namespace Layout { class SizingContext; }}}
namespace EA { namespace XHTML { namespace Layout { class StackingContext; }}}
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/XHTML/Layout/Block.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x52ddc, size=0xf8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Style {
            enum VAlign;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Layout {
            class TableCell : public EA::XHTML::Layout::Block
            {
            public:
                TableCell(const EA::XHTML::Layout::TableCell *);
                TableCell(EA::XHTML::Layout::Page *, const EA::XHTML::DOM::Element *);
                virtual void SetMargins(EA::XHTML::Layout::StackingContext *, EA::XHTML::Style::StyleState *);
                virtual void Measure(EA::XHTML::Layout::SizingContext *, EA::XHTML::Style::StyleState *);
                int mColSpan;  // 0xc4
                int mRowSpan;  // 0xc8
                int mColPos;  // 0xcc
                int mRowPos;  // 0xd0
                float mMinWidth;  // 0xd4
                float mMaxWidth;  // 0xd8
                float mPercentWidth;  // 0xdc
                EA::RectT_float_ mPadding;  // 0xe0
                EA::XHTML::Style::VAlign mVAlign;  // 0xf0
                float mValignPct;  // 0xf4
                virtual ~TableCell();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(TableCell) == 0xf8, "EA::XHTML::Layout::TableCell size mismatch vs pre-release PDB");
        }
    }
}
