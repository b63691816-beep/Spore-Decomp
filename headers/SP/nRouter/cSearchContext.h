#pragma once
#include "cSPBoundingBox.h"
#include "SP/nRouter/tObstacleShape.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x20397, size=0xb4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nRouter {
        enum tObstacleShape;
    }
}
class cSPBoundingBox;
class cSPTransform;
class cSPVector3;

namespace SP {
    namespace nRouter {
        class cSearchContext
        {
        public:
            cSearchContext(const SP::nRouter::cSearchContext *);
            cSearchContext();
            void * pObstacle;  // 0x0
            SP::nRouter::tObstacleShape obstacleShape;  // 0x4
            cSPVector3 obstaclePosition;  // 0x8
            bool8 bIsDynamic;  // 0x14
            float clearDistance;  // 0x18
            cSPVector3 obstacleHitPoint;  // 0x1c
            float radius;  // 0x28
            cSPBoundingBox obstacleLocalExtents;  // 0x2c
            cSPTransform obstacleTransform;  // 0x44
            const cSPVector3 * pPolygonPoints;  // 0x7c
            cSPVector3 startRayPosition;  // 0x80
            int numPolygonPoints;  // 0x8c
            cSPVector3 rightExtent;  // 0x90
            cSPVector3 leftExtent;  // 0x9c
            cSPVector3 farExtent;  // 0xa8
        };

        static_assert(sizeof(cSearchContext) == 0xb4, "SP::nRouter::cSearchContext size mismatch vs pre-release PDB");
    }
}
