#pragma once
#include "EA/UTFWin/Texture.h"
// Generated from App1.pdb TPI stream - type_index=0x558a3, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        namespace {
            class FontCacheTexture : public EA::UTFWin::Texture
            {
            public:
                virtual int AddRef();
                virtual int Release();
                FontCacheTexture(const FontCacheTexture *);
                FontCacheTexture();
                virtual ~FontCacheTexture();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(FontCacheTexture) == 0x8, "EA::UTFWin::FontCacheTexture size mismatch vs pre-release PDB");
        }
    }
}
