#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x13a8b, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class tEffectivenessEffect
    {
    public:
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mEffect;  // 0x0
        cSPVector3 mPos;  // 0x4
        bool8 mTicked;  // 0x10
        float mActualEffectiveness;  // 0x14
        float mTargetEffectiveness;  // 0x18
        float mActualAlpha;  // 0x1c
        float mTargetAlpha;  // 0x20
        tEffectivenessEffect(const SP::tEffectivenessEffect *);
        tEffectivenessEffect();
        ~tEffectivenessEffect();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(tEffectivenessEffect) == 0x24, "SP::tEffectivenessEffect size mismatch vs pre-release PDB");
}
