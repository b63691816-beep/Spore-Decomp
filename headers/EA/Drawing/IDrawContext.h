#pragma once
#include "EA/Text/TextWrap.h"
#include "EA/Text/HAlignment.h"
#include "EA/Text/VAlignment.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Drawing { class Vertex2D; }}
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace Text { class GlyphDisplayEntry; }}
namespace EA { namespace Text { class GlyphLayoutInfo; }}
namespace EA { namespace Text { class Layout; }}
namespace EA { namespace Text { class LayoutMetrics; }}
namespace EA { namespace Text { class LineLayout; }}
namespace EA { namespace Text { class TextStyle; }}
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x16e9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Drawing {
        class IDrawContext
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            static const unsigned int kBlack;  // static const/member (value not captured)
            static const unsigned int kWhite;  // static const/member (value not captured)
            virtual ~IDrawContext();
            virtual void SetColor(unsigned int) = 0;
            virtual unsigned int GetColor() = 0;
            virtual bool8 GetClip(EA::RectT_float_ *) = 0;
            virtual void SetClip(bool8, const EA::RectT_float_ *) = 0;
            virtual void IntersectClip(const EA::RectT_float_ *) = 0;
            virtual void DrawLine(float, float, float, float) = 0;
            virtual void DrawRectangle(const EA::RectT_float_ *, float) = 0;
            virtual void DrawRectangle(float, float, float, float, float) = 0;
            virtual void DrawTextSpan(const EA::RectT_float_ *, const wchar_t *, unsigned int, const EA::Text::TextStyle *, EA::Text::TextWrap, EA::Text::HAlignment, EA::Text::VAlignment) = 0;
            virtual void DrawTextLine(float, float, const wchar_t *, unsigned int, const EA::Text::TextStyle *, EA::Text::Layout *, EA::Text::LayoutMetrics *) = 0;
            virtual void DrawTextParagraph(float, float, float, float, const wchar_t *, unsigned int, const EA::Text::TextStyle *, EA::Text::Layout *, EA::Text::LayoutMetrics *) = 0;
            virtual void DrawTextGlyphs(EA::Text::LineLayout *) = 0;
            virtual void DrawTextGlyphs(const unsigned short *, const EA::Text::GlyphLayoutInfo *, unsigned int) = 0;
            virtual void DrawTextGlyphs(const EA::Text::GlyphDisplayEntry *, unsigned int, const EA::Text::TextStyle *) = 0;
            virtual void Fill(const EA::RectT_float_ *) = 0;
            virtual void Fill(float, float, float, float) = 0;
            virtual void FillQuad(const EA::Point2DT_float_ *, const EA::Point2DT_float_ *, const EA::Point2DT_float_ *, const EA::Point2DT_float_ *) = 0;
            virtual void FillGradH(const EA::RectT_float_ *, unsigned int, unsigned int) = 0;
            virtual void FillGradV(const EA::RectT_float_ *, unsigned int, unsigned int) = 0;
            virtual void FillTriGrad(const EA::Point2DT_float_ *, unsigned int, const EA::Point2DT_float_ *, unsigned int, const EA::Point2DT_float_ *, unsigned int) = 0;
            virtual void FillTriList(EA::Drawing::Vertex2D *, unsigned int, const EA::COM::IUnknown32 *) = 0;
            virtual void Blt(const EA::RectT_float_ *, const EA::COM::IUnknown32 *, const EA::RectT_float_ *) = 0;
            virtual void Blt(float, float, const EA::COM::IUnknown32 *, const EA::RectT_float_ *) = 0;
            virtual void Blt(float, float, const EA::COM::IUnknown32 *) = 0;
            IDrawContext(const EA::Drawing::IDrawContext *);
            IDrawContext();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IDrawContext) == 0x4, "EA::Drawing::IDrawContext size mismatch vs pre-release PDB");
    }
}
