#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/Text/Typesetter.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace Text { class GlyphMetrics; }}
namespace EA { namespace Text { class LineLayout; }}
namespace EA { namespace Text { class TextStyle; }}
namespace EA { namespace XHTML { namespace DOM { class Element; }}}
namespace EA { namespace XHTML { namespace Layout { class Item; }}}
namespace EA { namespace XHTML { namespace Layout { class TextItem; }}}
namespace EA { namespace XHTML { namespace Style { class ParagraphStyle; }}}
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x52b2a, size=0x590
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Drawing {
        class IDrawContext;
    }
}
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
            class InlineItem;
        }
    }
}

namespace EA {
    namespace XHTML {
        namespace Layout {
            class RenderingContext
            {
            public:
                RenderingContext(const EA::XHTML::Layout::RenderingContext *);
                RenderingContext(EA::Drawing::IDrawContext *, const EA::RectT_float_ *, const EA::RectT_float_ *);
                EA::Drawing::IDrawContext * DC();
                const EA::RectT_float_ * ViewRect();
                void SetContextRect(const EA::RectT_float_ *);
                void SetContextRectRelative(EA::RectT_float_);
                const EA::RectT_float_ * ContextRect();
                void DrawText(const wchar_t *, int, EA::Text::TextStyle *);
                void DrawTextItem(EA::XHTML::Layout::TextItem *, EA::Text::TextStyle *);
                void DrawObject(EA::XHTML::Layout::Item *, EA::Text::GlyphMetrics *);
                void Flush();
                void FlushAll();
                void SetParagraphStyle(const EA::XHTML::Style::ParagraphStyle *);
                void GetParagraphStyle(EA::XHTML::Style::ParagraphStyle *);
                void PlaceFloat(EA::XHTML::Layout::Block *);
                bool8 InView(EA::RectT_float_);
                void SetColor(unsigned int);
                void FillRect(float, float, float, float);
                void FillRect(EA::RectT_float_);
                void DrawImage(float, float, float, float, EA::COM::IUnknown32 *);
                void FillQuadGradient(const EA::Point2DT_float_ *, unsigned int, const EA::Point2DT_float_ *, unsigned int, const EA::Point2DT_float_ *, unsigned int, const EA::Point2DT_float_ *, unsigned int);
            protected:
                void RefreshMargins();
                bool8 RemoveCompletedFloats();
                void DrawInlineElement(EA::XHTML::DOM::Element *);
                void DrawTextLine(EA::Text::LineLayout *);
                EA::Drawing::IDrawContext * mpDC;  // 0x0
                EA::Text::Typesetter mTypesetter;  // 0x4
                EA::RectT_float_ mContextRect;  // 0x54c
                EA::RectT_float_ mViewRect;  // 0x55c
                float mMarginLeft;  // 0x56c
                float mMarginRight;  // 0x570
                float mYPos;  // 0x574
                unsigned int mSelectionStart;  // 0x578
                unsigned int mSelectionEnd;  // 0x57c
                unsigned int mLineBaseIndex;  // 0x580
                EA::XHTML::Layout::Block * mpFloatHead;  // 0x584
                EA::XHTML::Layout::Block * mpFloatTail;  // 0x588
                EA::XHTML::Layout::InlineItem * mpActiveSpans;  // 0x58c
            public:
                ~RenderingContext();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(RenderingContext) == 0x590, "EA::XHTML::Layout::RenderingContext size mismatch vs pre-release PDB");
        }
    }
}
