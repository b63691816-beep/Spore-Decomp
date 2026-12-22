#pragma once
namespace EA { namespace XHTML { namespace DOM { class Element; }}}
namespace EA { namespace XHTML { namespace Layout { class Page; }}}
namespace EA { namespace XHTML { namespace Layout { class StackingContext; }}}
namespace EA { namespace XHTML { namespace Layout { class Table; }}}
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/XHTML/Layout/InlineItem.h"
#include "eastl/vector_EA__XHTML__Layout__TableCell___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x52e04, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Layout {
            class TableRow : public EA::XHTML::Layout::InlineItem
            {
            public:
                TableRow(const EA::XHTML::Layout::TableRow *);
                TableRow(EA::XHTML::Layout::Page *, const EA::XHTML::DOM::Element *);
                virtual void Dispose();
                void Build(EA::XHTML::Layout::Table *);
                virtual void PlaceContent(EA::XHTML::Layout::StackingContext *, EA::XHTML::Style::StyleState *);
                eastl::vector_EA__XHTML__Layout__TableCell___eastl__sp_vector_allocator_ mCells;  // 0x5c
                float mMinSize;  // 0x6c
                float mTop;  // 0x70
                float mBottom;  // 0x74
                float mHeight;  // 0x78
                virtual ~TableRow();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(TableRow) == 0x7c, "EA::XHTML::Layout::TableRow size mismatch vs pre-release PDB");
        }
    }
}
