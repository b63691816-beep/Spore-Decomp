#pragma once
#include "EA/Text/HAlignment.h"
#include "EA/Text/TextWrap.h"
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
namespace EA { namespace UTFWin { class IRenderable; }}
namespace EA { namespace UTFWin { class Image; }}
#include "EA/Drawing/IDrawContext.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f21, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IWindowMgr;
    }
}
namespace EA {
    namespace UTFWin {
        class Renderable2DBuilder;
    }
}

namespace EA {
    namespace UTFWin {
        class Draw2D : public EA::Drawing::IDrawContext
        {
        protected:
            Draw2D(const EA::UTFWin::Draw2D *);
            Draw2D(EA::UTFWin::IWindowMgr *);
        public:
            virtual ~Draw2D();
            virtual void SetColor(unsigned int);
            virtual unsigned int GetColor();
            virtual bool8 GetClip(EA::RectT_float_ *);
            virtual void SetClip(bool8, const EA::RectT_float_ *);
            virtual void IntersectClip(const EA::RectT_float_ *);
            virtual void DrawLine(float, float, float, float);
            virtual void DrawRectangle(const EA::RectT_float_ *, float);
            virtual void DrawRectangle(float, float, float, float, float);
            virtual void DrawTextSpan(const EA::RectT_float_ *, const wchar_t *, unsigned int, const EA::Text::TextStyle *, EA::Text::TextWrap, EA::Text::HAlignment, EA::Text::VAlignment);
            virtual void DrawTextLine(float, float, const wchar_t *, unsigned int, const EA::Text::TextStyle *, EA::Text::Layout *, EA::Text::LayoutMetrics *);
            virtual void DrawTextParagraph(float, float, float, float, const wchar_t *, unsigned int, const EA::Text::TextStyle *, EA::Text::Layout *, EA::Text::LayoutMetrics *);
            virtual void DrawTextGlyphs(EA::Text::LineLayout *);
            virtual void DrawTextGlyphs(const unsigned short *, const EA::Text::GlyphLayoutInfo *, unsigned int);
            virtual void DrawTextGlyphs(const EA::Text::GlyphDisplayEntry *, unsigned int, const EA::Text::TextStyle *);
            virtual void Fill(const EA::RectT_float_ *);
            virtual void Fill(float, float, float, float);
            virtual void FillQuad(const EA::Point2DT_float_ *, const EA::Point2DT_float_ *, const EA::Point2DT_float_ *, const EA::Point2DT_float_ *);
            virtual void FillGradH(const EA::RectT_float_ *, unsigned int, unsigned int);
            virtual void FillGradV(const EA::RectT_float_ *, unsigned int, unsigned int);
            virtual void FillTriGrad(const EA::Point2DT_float_ *, unsigned int, const EA::Point2DT_float_ *, unsigned int, const EA::Point2DT_float_ *, unsigned int);
            virtual void FillTriList(EA::Drawing::Vertex2D *, unsigned int, const EA::COM::IUnknown32 *);
            virtual void Blt(const EA::RectT_float_ *, const EA::RectT_float_ *, const EA::UTFWin::Image *);
            virtual void Blt(const EA::RectT_float_ *, const EA::COM::IUnknown32 *, const EA::RectT_float_ *);
            virtual void Blt(float, float, const EA::COM::IUnknown32 *, const EA::RectT_float_ *);
            virtual void Blt(float, float, const EA::COM::IUnknown32 *);
            EA::UTFWin::IRenderable * Create();
        protected:
            void CreateRenderable();
            EA::UTFWin::Renderable2DBuilder * mpRenderable;  // 0x4
            EA::UTFWin::IWindowMgr * mpWindowMgr;  // 0x8
            unsigned int mColor;  // 0xc
            bool8 mbClip;  // 0x10
            EA::RectT_float_ mClipRect;  // 0x14
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Draw2D) == 0x24, "EA::UTFWin::Draw2D size mismatch vs pre-release PDB");
    }
}
