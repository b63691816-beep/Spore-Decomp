#pragma once
#include "SP/tNavigationGoal.h"
#include "eastl/vector_SP__tForceData_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xd0a4, size=0x90
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLocomotiveObject;
}
namespace SP {
    class tNavigationGoal;
}
class cSPVector3;

namespace SP {
    class tSteeringData
    {
    public:
        cSPVector3 curPosition;  // 0x0
        SP::tNavigationGoal goal;  // 0xc
        SP::cLocomotiveObject * pEntity;  // 0x7c
        eastl::vector_SP__tForceData_eastl__sp_vector_allocator_ forces;  // 0x80
        tSteeringData(const SP::tSteeringData *);
        tSteeringData();
        ~tSteeringData();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(tSteeringData) == 0x90, "SP::tSteeringData size mismatch vs pre-release PDB");
}
