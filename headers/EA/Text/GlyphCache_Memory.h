#pragma once
#include "EA/Text/TextureFormat.h"
namespace EA { namespace Text { class TextureInfo; }}
#include "EA/Text/GlyphCache.h"
// Generated from App1.pdb TPI stream - type_index=0x2c7e, size=0x198
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        enum TextureFormat;
    }
}

namespace EA {
    namespace Text {
        class GlyphCache_Memory : public EA::Text::GlyphCache
        {
        public:
            GlyphCache_Memory(const EA::Text::GlyphCache_Memory *);
            GlyphCache_Memory(EA::Text::TextureFormat);
            virtual unsigned int CreateTexture(EA::Text::TextureInfo *);
            virtual bool8 DestroyTexture(EA::Text::TextureInfo *);
            virtual bool8 BeginUpdate(EA::Text::TextureInfo *);
            virtual bool8 EndUpdate(EA::Text::TextureInfo *);
        protected:
            EA::Text::TextureFormat mTextureFormat;  // 0x190
        public:
            virtual ~GlyphCache_Memory();
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(GlyphCache_Memory) == 0x198, "EA::Text::GlyphCache_Memory size mismatch vs pre-release PDB");
    }
}
