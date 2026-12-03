#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/XHTML/Style/FloatStyle.h"
#include "EA/Text/Typesetter.h"
namespace EA { class RectT_float_; }
namespace EA { namespace Text { class GlyphMetrics; }}
namespace EA { namespace Text { class LineLayout; }}
namespace EA { namespace Text { class TextStyle; }}
namespace EA { namespace XHTML { namespace Style { class ParagraphStyle; }}}
namespace EA { namespace XHTML { namespace Style { class StyleState; }}}
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x52b9a, size=0x59c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class Typesetter;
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
            class Item;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Layout {
            class StackingContext
            {
            public:
                StackingContext(const EA::XHTML::Layout::StackingContext *);
                StackingContext(EA::XHTML::Layout::Item *, EA::XHTML::Layout::StackingContext *, EA::XHTML::Style::StyleState *);
                StackingContext(EA::XHTML::Layout::Item *);
                void Flush(unsigned int);
                void FlushAll();
                void SetParagraphStyle(const EA::XHTML::Style::ParagraphStyle *);
                void GetParagraphStyle(EA::XHTML::Style::ParagraphStyle *);
                EA::XHTML::Layout::Item * GetContextRoot();
                void SetContextRect(const EA::RectT_float_ *);
                const EA::RectT_float_ * ContextRect();
                const EA::RectT_float_ * BoundsRect();
                float MarginLeft();
                float MarginRight();
                float YPos();
                void MoveDown(float);
                void SetPendingCollapse(float);
                void CollapseMargin(float);
                void LineBreak();
                float FitToAvailable(float);
                void PlaceText(const wchar_t *, int, EA::Text::TextStyle *);
                void PlaceObject(EA::XHTML::Layout::Item *, EA::Text::GlyphMetrics *, EA::Text::TextStyle *);
                void PlaceFloat(EA::XHTML::Layout::Block *);
                void ClearFloat(EA::XHTML::Style::FloatStyle);
                void QueueOutOfFlow(EA::XHTML::Layout::Block *);
            protected:
                bool8 RemoveCompletedFloats();
                void RefreshMargins();
                void PlaceInlineObjects(EA::Text::LineLayout *);
                EA::XHTML::Layout::Item * mpContextRoot;  // 0x0
                EA::Text::Typesetter mTypesetter;  // 0x4
                EA::RectT_float_ mContextRect;  // 0x54c
                EA::RectT_float_ mBoundsRect;  // 0x55c
                float mMarginLeft;  // 0x56c
                float mMarginRight;  // 0x570
                float mYPos;  // 0x574
                float mPendingCollapse;  // 0x578
                float mMaxBreak;  // 0x57c
                float mMinBreak;  // 0x580
                float mFirstLineBaseline;  // 0x584
                float mFirstLineHeight;  // 0x588
                bool8 mbAtLineBreak;  // 0x58c
                EA::XHTML::Layout::Block * mpFloatHead;  // 0x590
                EA::XHTML::Layout::Block * mpFloatTail;  // 0x594
                EA::XHTML::Layout::Block * mpOutOfFlowList;  // 0x598
            public:
                ~StackingContext();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(StackingContext) == 0x59c, "EA::XHTML::Layout::StackingContext size mismatch vs pre-release PDB");
        }
    }
}
