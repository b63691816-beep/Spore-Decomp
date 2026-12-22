#pragma once
#include "cSPVector2.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x38fa9, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTextureInstance;
}
class cSPVector2;
class cSPVector3;

namespace nSPSkinner {
    class cPaintBrushHit
    {
    public:
        unsigned int mTriIdx;  // 0x0
        cSPVector3 mNormal;  // 0x4
        cSPVector3 mS;  // 0x10
        cSPVector3 mT;  // 0x1c
        cSPVector2 mOffset;  // 0x28
        SP::cTextureInstance * mTextures[3];  // 0x30  (was [12] in PDB dump: dim was bytes, sizeof(SP::cTextureInstance *)=4)
        unsigned int mDiffuse;  // 0x3c
        unsigned int mSpecBump;  // 0x40
        unsigned char mBlendModes[3];  // 0x44
        unsigned char mIdentityMode;  // 0x47
        cPaintBrushHit(const nSPSkinner::cPaintBrushHit *);
        cPaintBrushHit();
    };

    static_assert(sizeof(cPaintBrushHit) == 0x48, "nSPSkinner::cPaintBrushHit size mismatch vs pre-release PDB");
}
