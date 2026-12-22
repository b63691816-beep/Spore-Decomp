#pragma once
#include "SP/tNavigationWaypoint.h"
namespace eastl { class vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_; }
#include "eastl/vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xcffd, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tNavigationWaypoint;
}
class cSPVector3;

namespace SP {
    class tNavigationGoal
    {
    public:
        enum eMovementFlags {
            kDontSlowDown = 1,
            kContinueOnRouterFailure = 2,
        };
        enum MovementMode {
            kNoGoal = 0,
            kStopOnArrival = 1,
            kContinueOnArrival = 2,
            kStopOnArrivalAndFacing = 3,
            kStopOnArrivalKeepInitialFacing = 4,
        };
        eastl::vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_ path;  // 0x0
        SP::tNavigationWaypoint nextWaypoint;  // 0x10
        cSPVector3 facing;  // 0x4c
        SP::tNavigationGoal::MovementMode movementMode;  // 0x58
        float acceptableStopDistance;  // 0x5c
        float stopFacing;  // 0x60
        float cachedDistanceToGoal;  // 0x64
        float noProgressTime;  // 0x68
        unsigned int movementFlags;  // 0x6c
        tNavigationGoal(const SP::tNavigationGoal *);
        tNavigationGoal(const eastl::vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_ *);
        tNavigationGoal(const cSPVector3 *, const cSPVector3 *, float, float);
        tNavigationGoal(const cSPVector3 *, float, float);
        tNavigationGoal();
        ~tNavigationGoal();
        bool8 SelfTest();
        const cSPVector3 * GetFinalDestination();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(tNavigationGoal) == 0x70, "SP::tNavigationGoal size mismatch vs pre-release PDB");
}
