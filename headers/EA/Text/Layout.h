#pragma once
#include "EA/Text/LayoutSettings.h"
namespace EA { namespace Text { class Analysis; }}
namespace EA { namespace Text { class Font; }}
namespace EA { namespace Text { class FontServer; }}
namespace EA { namespace Text { class GlyphAttributes; }}
namespace EA { namespace Text { class GlyphDisplayEntry; }}
namespace EA { namespace Text { class LayoutMetrics; }}
namespace EA { namespace Text { class Point; }}
namespace EA { namespace Text { class TextProperties; }}
namespace EA { namespace Text { class TextRun; }}
namespace EA { namespace Text { class TextState; }}
namespace EA { namespace Text { class TextStyle; }}
namespace eastl { class vector_EA__Text__Analysis_eastl__sp_vector_allocator_; }
#include "eastl/vector_EA__Text__Analysis_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4396b, size=0x37c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class LayoutSettings;
    }
}

namespace EA {
    namespace Text {
        class Layout
        {
        public:
            Layout(const EA::Text::Layout *);
            Layout();
            ~Layout();
            EA::Text::LayoutSettings * GetLayoutSettings();
            void SetLayoutSettings(const EA::Text::LayoutSettings *);
            void SetLayoutFonts(const EA::Text::TextStyle *, EA::Text::LayoutSettings *, EA::Text::FontServer *);
            unsigned int LayoutSimple(const char *, unsigned int, float, float, EA::Text::Font *, EA::Text::GlyphDisplayEntry *);
            unsigned int LayoutSimple(const wchar_t *, unsigned int, float, float, EA::Text::Font *, EA::Text::GlyphDisplayEntry *);
            unsigned int LayoutTextLine(const wchar_t *, unsigned int, float, float, const EA::Text::TextStyle *, EA::Text::GlyphDisplayEntry *, unsigned int, EA::Text::LayoutMetrics *);
            unsigned int LayoutTextParagraph(const wchar_t *, unsigned int, float, float, float, float, const EA::Text::TextStyle *, EA::Text::GlyphDisplayEntry *, unsigned int, EA::Text::LayoutMetrics *);
            float GetTextLayoutMetrics(const wchar_t *, unsigned int, const EA::Text::TextStyle *, EA::Text::LayoutMetrics *);
            float GetNominalBaseline(const EA::Text::TextStyle *);
            float GetNominalDescent(const EA::Text::TextStyle *);
            unsigned int CalculateLineBreak(const wchar_t *, unsigned int, float, const EA::Text::TextStyle *, EA::Text::LayoutMetrics *);
            unsigned int GetParagraphBoundary(const EA::Text::TextRun *, unsigned int, unsigned int *, unsigned int *);
            void GetTextProperties(const EA::Text::TextRun *, unsigned int, EA::Text::TextProperties *);
            unsigned int AnalyzeText(const EA::Text::TextRun *, unsigned int, eastl::vector_EA__Text__Analysis_eastl__sp_vector_allocator_ *, const EA::Text::TextState *);
            unsigned int ShapeGlyphs(const EA::Text::TextRun *, unsigned int, unsigned int *, const EA::Text::Analysis *, unsigned int, EA::Text::GlyphAttributes *, unsigned int, unsigned int *);
            unsigned int LineBreakText(const EA::Text::TextRun *, unsigned int, unsigned int, unsigned int, const unsigned int *, eastl::vector_EA__Text__Analysis_eastl__sp_vector_allocator_ *, const EA::Text::GlyphAttributes *, const unsigned int *, float, unsigned int *, unsigned int, float *);
            void OrderText(const EA::Text::Analysis *, unsigned int, EA::Text::Analysis *);
            void JustifyGlyphs(const EA::Text::TextRun *, unsigned int, unsigned int, unsigned int, unsigned int *, EA::Text::GlyphAttributes *, unsigned int, unsigned int *, float, bool8);
            unsigned int PlaceGlyphs(const EA::Text::Analysis *, unsigned int, const unsigned int *, const EA::Text::GlyphAttributes *, unsigned int, float, float, EA::Text::GlyphDisplayEntry *);
            bool8 TextPositionToDisplayPosition(unsigned int, bool8, const unsigned int *, unsigned int, const EA::Text::GlyphAttributes *, unsigned int, EA::Text::Point *);
            bool8 DisplayPositionToTextPosition(const EA::Text::Point *, const unsigned int *, unsigned int, EA::Text::GlyphAttributes *, unsigned int, unsigned int *, bool8 *);
        protected:
            EA::Text::LayoutSettings mLayoutSettings;  // 0x0
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Layout) == 0x37c, "EA::Text::Layout size mismatch vs pre-release PDB");
    }
}
