#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xce7a, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class tNavigationWaypoint
    {
    public:
        enum eWaypointType {
            kCircle = 0,
            kTriangle = 1,
        };
        enum eWaypointFlag {
            kFlag_CreatedByDynamicRouter = 1,
        };
        tNavigationWaypoint(const SP::tNavigationWaypoint *);
        tNavigationWaypoint(const cSPVector3 *, const cSPVector3 *, const cSPVector3 *);
        tNavigationWaypoint(const cSPVector3 *, float);
        tNavigationWaypoint(const cSPVector3 *);
        tNavigationWaypoint();
        cSPVector3 destination;  // 0x0
        float stopDistance;  // 0xc
        SP::tNavigationWaypoint::eWaypointType type;  // 0x10
        cSPVector3 v1;  // 0x14
        cSPVector3 v2;  // 0x20
        cSPVector3 v3;  // 0x2c
        unsigned char flags;  // 0x38
    };

    static_assert(sizeof(tNavigationWaypoint) == 0x3c, "SP::tNavigationWaypoint size mismatch vs pre-release PDB");
}
