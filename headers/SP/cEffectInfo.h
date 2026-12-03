#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x48fb6, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPTransform;

namespace SP {
    class cEffectInfo
    {
    public:
        uint64 mID;  // 0x0
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mEffect;  // 0x8
        const cSPTransform * mTransform;  // 0xc
        bool8 mActive;  // 0x10
        cEffectInfo(const SP::cEffectInfo *);
        cEffectInfo();
        ~cEffectInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEffectInfo) == 0x18, "SP::cEffectInfo size mismatch vs pre-release PDB");
}
