#pragma once
#include "EA/AutoRefCount_SP__cTextureInstance_.h"

// Extracted from nSPSkinner::cPaintMaterial::BrushTextures (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace nSPSkinner {
    class cPaintMaterial_BrushTextures
    {
    public:
        EA::AutoRefCount_SP__cTextureInstance_ mTextures[12];  // 0x0
        cPaintMaterial_BrushTextures(const nSPSkinner::cPaintMaterial_BrushTextures *);
        cPaintMaterial_BrushTextures();
        ~cPaintMaterial_BrushTextures();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
