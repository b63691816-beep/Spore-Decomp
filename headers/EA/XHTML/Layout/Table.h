#pragma once
namespace EA { namespace XHTML { namespace DOM { class Element; }}}
namespace EA { namespace XHTML { namespace Layout { class Page; }}}
namespace EA { namespace XHTML { namespace Layout { class PickResult; }}}
namespace EA { namespace XHTML { namespace Layout { class PickingContext; }}}
namespace EA { namespace XHTML { namespace Layout { class RenderingContext; }}}
namespace EA { namespace XHTML { namespace Layout { class SizingContext; }}}
namespace EA { namespace XHTML { namespace Layout { class StackingContext; }}}
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/XHTML/Layout/Block.h"
#include "eastl/vector_EA__XHTML__Layout__TableColumn_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__XHTML__Layout__TableRow___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x52dce, size=0x104
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace Layout {
            class Table : public EA::XHTML::Layout::Block
            {
            public:
                Table(const EA::XHTML::Layout::Table *);
                Table(EA::XHTML::Layout::Page *, const EA::XHTML::DOM::Element *);
                virtual ~Table();
                int mColCount;  // 0xc4
                int mRowIndex;  // 0xc8
                int mColIndex;  // 0xcc
                float mRowSpacing;  // 0xd0
                float mColSpacing;  // 0xd4
                eastl::vector_EA__XHTML__Layout__TableColumn_eastl__sp_vector_allocator_ mCols;  // 0xd8
                eastl::vector_EA__XHTML__Layout__TableRow___eastl__sp_vector_allocator_ mRows;  // 0xe8
                float mMinWidth;  // 0xf8
                float mMaxWidth;  // 0xfc
                bool8 mBuilt;  // 0x100
                virtual void Dispose();
                void Build();
                virtual void MeasureContent(EA::XHTML::Layout::SizingContext *, EA::XHTML::Style::StyleState *);
                virtual void PlaceContent(EA::XHTML::Layout::StackingContext *, EA::XHTML::Style::StyleState *);
                virtual void DrawContent(EA::XHTML::Layout::RenderingContext *);
                virtual bool8 PickContent(EA::XHTML::Layout::PickingContext *, EA::XHTML::Layout::PickResult *);
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Table) == 0x104, "EA::XHTML::Layout::Table size mismatch vs pre-release PDB");
        }
    }
}
