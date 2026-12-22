#pragma once
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x25455, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    namespace GameCameraUtilities {
        class cObjectCollisionInfo
        {
        public:
            spstl::sp_fixed_vector<EA::AutoRefCount_SP__cSpatialObject_,8> objects;  // 0x0
            cSPVector3 recommendedDirection;  // 0x34
            cObjectCollisionInfo(const SP::GameCameraUtilities::cObjectCollisionInfo *);
            cObjectCollisionInfo();
            ~cObjectCollisionInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cObjectCollisionInfo) == 0x40, "SP::GameCameraUtilities::cObjectCollisionInfo size mismatch vs pre-release PDB");
    }
}
