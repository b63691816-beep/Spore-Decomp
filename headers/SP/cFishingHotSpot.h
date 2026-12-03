#pragma once
#include "SP/cCubeMapIndex.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cHitSphere_.h"
#include "EA/AutoRefCount_SP__cOrnament_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xeba8, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCubeMapIndex;
}
class cSPVector3;

namespace SP {
    class cFishingHotSpot
    {
    public:
        cFishingHotSpot(const SP::cFishingHotSpot *);
        cFishingHotSpot();
        ~cFishingHotSpot();
        void Shutdown();
        void SetupArea(const cSPVector3 *, float);
        cSPVector3 mPos;  // 0x0
        float mLuck;  // 0xc
        float mCurrentFood;  // 0x10
        float mMaxFood;  // 0x14
        float mResupplyRate;  // 0x18
        SP::cCubeMapIndex mCubeIndex;  // 0x1c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpSplashEffect;  // 0x28
        EA::AutoRefCount_SP__cHitSphere_ mpFishingHitSphere;  // 0x2c
        EA::AutoRefCount_SP__cOrnament_ mpFishingHotSpot;  // 0x30
        uint64 mStartTime;  // 0x38
        uint64 mSplashTime;  // 0x40
        bool8 mbActive;  // 0x48
        bool8 mbRemove;  // 0x49
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cFishingHotSpot) == 0x50, "SP::cFishingHotSpot size mismatch vs pre-release PDB");
}
