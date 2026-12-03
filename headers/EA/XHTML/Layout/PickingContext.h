#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/XHTML/Layout/PickingContext_IndexTranslation.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/Text/Typesetter.h"
#include "eastl/fixed_vector_EA__XHTML__Layout__PickingContext__IndexTranslation_128_1_.h"
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace Text { class GlyphMetrics; }}
namespace EA { namespace Text { class LineLayout; }}
namespace EA { namespace Text { class TextStyle; }}
namespace EA { namespace XHTML { namespace Layout { class Item; }}}
namespace EA { namespace XHTML { namespace Layout { class PickResult; }}}
namespace EA { namespace XHTML { namespace Layout { class TextItem; }}}
namespace EA { namespace XHTML { namespace Style { class ParagraphStyle; }}}
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x52bdb, size=0xb98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class Typesetter;
    }
}
namespace EA {
    namespace XHTML {
        namespace DOM {
            class Element;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace Layout {
            class Block;
        }
    }
}

namespace EA {
    namespace XHTML {
namespace Layout {
class PickingContext
            {
            public:
        typedef EA::XHTML::Layout::PickingContext_IndexTranslation IndexTranslation;
                PickingContext(const EA::XHTML::Layout::PickingContext *);
                PickingContext(const EA::Point2DT_float_ *);
                void SetContextRect(const EA::RectT_float_ *);
                void SetContextRectRelative(EA::RectT_float_);
                const EA::RectT_float_ * ContextRect();
                void PickTextItem(EA::XHTML::Layout::TextItem *, EA::Text::TextStyle *);
                void PickObject(EA::XHTML::Layout::Item *, EA::Text::GlyphMetrics *);
                bool8 Flush(EA::XHTML::Layout::PickResult *);
                bool8 FlushAll(EA::XHTML::Layout::PickResult *);
                void SetParagraphStyle(const EA::XHTML::Style::ParagraphStyle *);
                void GetParagraphStyle(EA::XHTML::Style::ParagraphStyle *);
                void PlaceFloat(EA::XHTML::Layout::Block *);
                const EA::XHTML::DOM::Element * GetPickElement();
                void SetPickElement(const EA::XHTML::DOM::Element *);
            protected:
                void RefreshMargins();
                bool8 RemoveCompletedFloats();
                void DrawInlineElement(EA::XHTML::DOM::Element *);
                void DrawTextLine(EA::Text::LineLayout *);
                EA::Text::Typesetter mTypesetter;  // 0x0
                EA::Point2DT_float_ mPickPos;  // 0x548
                EA::Point2DT_float_ mRelPos;  // 0x550
                const EA::XHTML::DOM::Element * mpElement;  // 0x558
                EA::RectT_float_ mContextRect;  // 0x55c
                float mMarginLeft;  // 0x56c
                float mMarginRight;  // 0x570
                float mYPos;  // 0x574
                unsigned int mLineBaseIndex;  // 0x578
                eastl::fixed_vector_EA__XHTML__Layout__PickingContext__IndexTranslation_128_1_ mIndexTrans;  // 0x57c
                EA::XHTML::Layout::Block * mpFloatHead;  // 0xb90
                EA::XHTML::Layout::Block * mpFloatTail;  // 0xb94
            public:
                ~PickingContext();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };


            static_assert(sizeof(PickingContext) == 0xb98, "EA::XHTML::Layout::PickingContext size mismatch vs pre-release PDB");
        }
    }
}
