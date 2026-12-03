#pragma once
#include "nSPCreatureAnim/deforms.h"
#include "nSPCreatureAnim/dynamics_foot.h"
// Generated from App1.pdb TPI stream - type_index=0x595f8, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class cmpFootStepLength
    {
    public:
        bool8 operator()(nSPCreatureAnim::dynamics_foot, nSPCreatureAnim::dynamics_foot);
    };

    static_assert(sizeof(cmpFootStepLength) == 0x1, "nSPCreatureAnim::cmpFootStepLength size mismatch vs pre-release PDB");
}
