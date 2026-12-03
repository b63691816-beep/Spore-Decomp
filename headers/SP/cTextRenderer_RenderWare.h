#pragma once
#include "EA/Text/GlyphJustificationClass.h"
#include "EA/Text/GlyphDisplayEntry.h"
#include "EA/Text/TextStyle.h"
namespace EA { namespace Text { class GlyphDisplayEntry; }}
namespace EA { namespace Text { class TextStyle; }}
#include "EA/Text/Render_RenderWare.h"
// Generated from App1.pdb TPI stream - type_index=0x4af1e, size=0xa388
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTextRenderer_RenderWare : public EA::Text::Render_RenderWare
    {
    public:
        virtual void * DrawTextGlyphs(const EA::Text::GlyphDisplayEntry *, unsigned int, const EA::Text::TextStyle *, bool8);
        cTextRenderer_RenderWare(const SP::cTextRenderer_RenderWare *);
        cTextRenderer_RenderWare();
        virtual ~cTextRenderer_RenderWare();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTextRenderer_RenderWare) == 0xa388, "SP::cTextRenderer_RenderWare size mismatch vs pre-release PDB");
}
