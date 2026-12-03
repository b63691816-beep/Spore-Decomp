#pragma once
namespace EA { namespace Text { class TextureInfo; }}
#include "EA/Text/GlyphCache.h"
// Generated from App1.pdb TPI stream - type_index=0x2cee, size=0x190
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class GlyphCache_RenderWare : public EA::Text::GlyphCache
        {
        public:
            virtual unsigned int CreateTexture(EA::Text::TextureInfo *);
            virtual bool8 DestroyTexture(EA::Text::TextureInfo *);
            virtual bool8 BeginUpdate(EA::Text::TextureInfo *);
            virtual bool8 EndUpdate(EA::Text::TextureInfo *);
            GlyphCache_RenderWare(const EA::Text::GlyphCache_RenderWare *);
            GlyphCache_RenderWare();
            virtual ~GlyphCache_RenderWare();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(GlyphCache_RenderWare) == 0x190, "EA::Text::GlyphCache_RenderWare size mismatch vs pre-release PDB");
    }
}
