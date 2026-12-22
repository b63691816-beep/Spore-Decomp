#pragma once
#include "cSPQuaternion.h"
#include "SP/eWallSize.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x279b9, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCity;
}
namespace SP {
    enum eWallSize;
}
namespace SP {
    class tCityAppearanceInfo;
}
class cSPQuaternion;
class cSPVector3;

namespace SP {
    class cCityIntroAnimInfo
    {
    public:
        cCityIntroAnimInfo(const SP::cCityIntroAnimInfo *);
        cCityIntroAnimInfo();
        unsigned int mPoliticalID;  // 0x0
        cSPVector3 mPosition;  // 0x4
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mIntroEffect;  // 0x10
        SP::eWallSize mWallSize;  // 0x14
        unsigned int mWallStyle;  // 0x18
        void (__near_c *mCityCreationCallback)(const SP::cCityIntroAnimInfo *);  // 0x1c
        cSPQuaternion mOrientation;  // 0x20
        SP::tCityAppearanceInfo * mpCityAppearanceInfo;  // 0x30
        SP::cCity * mpCity;  // 0x34
        ~cCityIntroAnimInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCityIntroAnimInfo) == 0x38, "SP::cCityIntroAnimInfo size mismatch vs pre-release PDB");
}
