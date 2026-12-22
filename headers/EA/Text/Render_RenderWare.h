#pragma once
#include "EA/Text/GlyphJustificationClass.h"
#include "EA/Text/GlyphDisplayEntry.h"
#include "EA/Text/Layout.h"
namespace EA { namespace Text { class Font; }}
namespace EA { namespace Text { class GlyphIteratorContext; }}
namespace EA { namespace Text { class LayoutMetrics; }}
namespace EA { namespace Text { class RenderObjectRW; }}
namespace EA { namespace Text { class TextStyle; }}
#include "EA/Text/IRender.h"
// Generated from App1.pdb TPI stream - type_index=0x4af40, size=0xa388
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class GlyphCache_RenderWare;
    }
}
namespace EA {
    namespace Text {
        class GlyphDisplayEntry;
    }
}
namespace EA {
    namespace Text {
        class Layout;
    }
}
namespace rw {
    namespace graphics {
        class CompiledState;
    }
}

namespace EA {
    namespace Text {
        class Render_RenderWare : public EA::Text::IRender
        {
        public:
            Render_RenderWare(const EA::Text::Render_RenderWare *);
            Render_RenderWare(EA::Text::GlyphCache_RenderWare *, EA::Text::Layout *);
            virtual ~Render_RenderWare();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual void * DrawTextSimple(const wchar_t *, unsigned int, float, float, EA::Text::Font *, const EA::Text::TextStyle *, bool8);
            virtual void * DrawTextSimple(const char *, unsigned int, float, float, EA::Text::Font *, const EA::Text::TextStyle *, bool8);
            virtual void * DrawTextLine(const wchar_t *, unsigned int, float, float, const EA::Text::TextStyle *, EA::Text::LayoutMetrics *, EA::Text::Layout *, bool8);
            virtual void * DrawTextParagraph(const wchar_t *, unsigned int, float, float, float, float, const EA::Text::TextStyle *, EA::Text::LayoutMetrics *, EA::Text::Layout *, bool8);
            virtual void * DrawTextGlyphs(const EA::Text::GlyphDisplayEntry *, unsigned int, const EA::Text::TextStyle *, bool8);
            virtual void FreeCompiledObject(void *);
            virtual bool8 IterateBegin(const EA::Text::GlyphDisplayEntry *, unsigned int, const EA::Text::TextStyle *, EA::Text::GlyphIteratorContext *);
            virtual bool8 IterateNext(EA::Text::GlyphIteratorContext *);
            virtual void IterateEnd(EA::Text::GlyphIteratorContext *);
        protected:
            void RenderImmediate(const EA::Text::GlyphDisplayEntry *, unsigned int, const EA::Text::TextStyle *);
            EA::Text::RenderObjectRW * CreateRenderObject(const EA::Text::GlyphDisplayEntry *, unsigned int, const EA::Text::TextStyle *);
            static const unsigned int kGDEArraySize;  // static const/member (value not captured)
            EA::Text::GlyphDisplayEntry mGDEArray[1024];  // 0x4  (was [40960] in PDB dump: dim was bytes, sizeof(EA::Text::GlyphDisplayEntry)=40)
            EA::Text::GlyphCache_RenderWare * mpGlyphCache_RenderWare;  // 0xa004
            EA::Text::Layout mDefaultLayout;  // 0xa008
            rw::graphics::CompiledState * mpCSText;  // 0xa384
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Render_RenderWare) == 0xa388, "EA::Text::Render_RenderWare size mismatch vs pre-release PDB");
    }
}
