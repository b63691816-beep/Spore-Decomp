#pragma once
#include "nSPSkinner/cMeshPosition.h"
#include "EA/AutoRefCount_nSPSkinner__cPaintBrushDescription_.h"
#include "cSPVector3.h"
// Structural gap: cVarBlock is never dumped anywhere in the tree (used only
// by-pointer via EA::AutoRefCount<T>, which only stores/returns T* - no
// complete type needed). Forward-declare only.
class cVarBlock;
// Generated from App1.pdb TPI stream - type_index=0x39871, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;
namespace nSPSkinner {
    class cMeshPosition;
}

namespace nSPSkinner {
    class cPaintParticle
    {
    public:
        nSPSkinner::cMeshPosition mPos;  // 0x0
        cSPVector3 mDirection;  // 0xc
        float mDistToHit;  // 0x18
        int mHits;  // 0x1c
        int mTicksSpent;  // 0x20
        int mTicksTotal;  // 0x24
        unsigned int mSeed;  // 0x28
        EA::AutoRefCount_nSPSkinner__cPaintBrushDescription_ mpDescription;  // 0x2c
        int mKillSwitch;  // 0x30
        EA::AutoRefCount<cVarBlock> mpInheritance;  // 0x34
        cPaintParticle(const nSPSkinner::cPaintParticle *);
        cPaintParticle();
        ~cPaintParticle();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPaintParticle) == 0x38, "nSPSkinner::cPaintParticle size mismatch vs pre-release PDB");
}
