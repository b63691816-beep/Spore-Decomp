#pragma once
#include "SP/eLinkState.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x13a59, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eLinkState;
}
class cSPVector3;

namespace SP {
    class tBuildingLinkEffect
    {
    public:
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mLinkEffect;  // 0x0
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mIconEffect;  // 0x4
        cSPVector3 mPos1;  // 0x8
        cSPVector3 mPos2;  // 0x14
        SP::eLinkState mState;  // 0x20
        unsigned int mTimer;  // 0x24
        bool8 mTicked;  // 0x28
        tBuildingLinkEffect(const SP::tBuildingLinkEffect *);
        tBuildingLinkEffect();
        ~tBuildingLinkEffect();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(tBuildingLinkEffect) == 0x2c, "SP::tBuildingLinkEffect size mismatch vs pre-release PDB");
}
