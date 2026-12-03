#pragma once
namespace EA { namespace Text { class Font; }}
namespace EA { namespace Text { class GlyphDisplayEntry; }}
namespace EA { namespace Text { class GlyphIteratorContext; }}
namespace EA { namespace Text { class Layout; }}
namespace EA { namespace Text { class LayoutMetrics; }}
namespace EA { namespace Text { class TextStyle; }}
// Generated from App1.pdb TPI stream - type_index=0x4aef5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class IRender
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~IRender();
            virtual bool8 Init() = 0;
            virtual bool8 Shutdown() = 0;
            virtual void * DrawTextSimple(const wchar_t *, unsigned int, float, float, EA::Text::Font *, const EA::Text::TextStyle *, bool8) = 0;
            virtual void * DrawTextSimple(const char *, unsigned int, float, float, EA::Text::Font *, const EA::Text::TextStyle *, bool8) = 0;
            virtual void * DrawTextLine(const wchar_t *, unsigned int, float, float, const EA::Text::TextStyle *, EA::Text::LayoutMetrics *, EA::Text::Layout *, bool8) = 0;
            virtual void * DrawTextParagraph(const wchar_t *, unsigned int, float, float, float, float, const EA::Text::TextStyle *, EA::Text::LayoutMetrics *, EA::Text::Layout *, bool8) = 0;
            virtual void * DrawTextGlyphs(const EA::Text::GlyphDisplayEntry *, unsigned int, const EA::Text::TextStyle *, bool8) = 0;
            virtual bool8 IterateBegin(const EA::Text::GlyphDisplayEntry *, unsigned int, const EA::Text::TextStyle *, EA::Text::GlyphIteratorContext *) = 0;
            virtual bool8 IterateNext(EA::Text::GlyphIteratorContext *) = 0;
            virtual void IterateEnd(EA::Text::GlyphIteratorContext *) = 0;
            IRender(const EA::Text::IRender *);
            IRender();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IRender) == 0x4, "EA::Text::IRender size mismatch vs pre-release PDB");
    }
}
