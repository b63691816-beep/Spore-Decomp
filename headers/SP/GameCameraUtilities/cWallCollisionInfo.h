#pragma once
#include "SP/GameCameraUtilities/eRecommendation.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x25435, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace GameCameraUtilities {
        enum eRecommendation;
    }
}
class cSPVector3;

namespace SP {
    namespace GameCameraUtilities {
        class cWallCollisionInfo
        {
        public:
            cSPVector3 intersection;  // 0x0
            SP::GameCameraUtilities::eRecommendation recommendation;  // 0xc
            cWallCollisionInfo(const SP::GameCameraUtilities::cWallCollisionInfo *);
            cWallCollisionInfo();
        };

        static_assert(sizeof(cWallCollisionInfo) == 0x10, "SP::GameCameraUtilities::cWallCollisionInfo size mismatch vs pre-release PDB");
    }
}
