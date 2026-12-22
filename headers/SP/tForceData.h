#pragma once
#include "SP/tForceData_unnamed_unnamed.h"
// Generated from App1.pdb TPI stream - type_index=0xd01d, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tForceData
    {
    public:
        enum eForceType {
            kSmoothRampRepulsionDistance = 0,
            kSmoothRampRepulsionInverseDistance = 1,
            kDirectionalForce = 2,
            kLineOfRepulsion = 3,
            kConstantForce = 4,
        };
        enum eForcePriority {
            kHint = 0,
            kSuggested = 1,
            kMandatory = 2,
        };
        tForceData();
        SP::tForceData::eForceType forceType;  // 0x0
        SP::tForceData::eForcePriority forcePriority;  // 0x4
        SP::tForceData_unnamed_unnamed smoothRepulsion;  // 0x8
        SP::tForceData_unnamed_unnamed directionalForce;  // 0x8
        SP::tForceData_unnamed_unnamed lineOfRepulsion;  // 0x8
        SP::tForceData_unnamed_unnamed constantForce;  // 0x8
    };

    static_assert(sizeof(tForceData) == 0x2c, "SP::tForceData size mismatch vs pre-release PDB");
}
