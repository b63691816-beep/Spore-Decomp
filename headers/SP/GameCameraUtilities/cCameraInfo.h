#pragma once
#include "cSPVector3.h"
namespace SP { class cViewer; }
// Generated from App1.pdb TPI stream - type_index=0x2544a, size=0xd4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCity;
}
namespace SP {
    class cTribe;
}
class cSPVector3;

namespace SP {
    namespace GameCameraUtilities {
        class cCameraInfo
        {
        public:
            cSPVector3 position;  // 0x0
            cSPVector3 facing;  // 0xc
            cSPVector3 up;  // 0x18
            cSPVector3 right;  // 0x24
            float nearClip;  // 0x30
            float fieldOfView;  // 0x34
            float aspectRatio;  // 0x38
            cSPVector3 lookAtPoint;  // 0x3c
            spstl::sp_fixed_vector<cSPVector3,9> nearClipRect;  // 0x48
            SP::cTribe * nearestTribe;  // 0xc8
            SP::cCity * nearestCity;  // 0xcc
            float radius;  // 0xd0
            cCameraInfo(const SP::GameCameraUtilities::cCameraInfo *);
            cCameraInfo(const SP::cViewer *);
            cCameraInfo();
            void ComputeCachedData(bool8);
            ~cCameraInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cCameraInfo) == 0xd4, "SP::GameCameraUtilities::cCameraInfo size mismatch vs pre-release PDB");
    }
}
