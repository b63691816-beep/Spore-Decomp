#pragma once
#include "nSPCreatureAnim/dynamics_phasegroup.h"
// Generated from App1.pdb TPI stream - type_index=0x59608, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class cmpGroupStepLength
    {
    public:
        bool8 operator()(nSPCreatureAnim::dynamics_phasegroup, nSPCreatureAnim::dynamics_phasegroup);
    };

    static_assert(sizeof(cmpGroupStepLength) == 0x1, "nSPCreatureAnim::cmpGroupStepLength size mismatch vs pre-release PDB");
}
