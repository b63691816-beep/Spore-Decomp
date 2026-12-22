#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2b96e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class ExpandedEmpireStarData
    {
    public:
        cSPVector3 seedPos;  // 0x0
        int type;  // 0xc
        ExpandedEmpireStarData(const SP::ExpandedEmpireStarData *);
        ExpandedEmpireStarData();
    };

    static_assert(sizeof(ExpandedEmpireStarData) == 0x10, "SP::ExpandedEmpireStarData size mismatch vs pre-release PDB");
}
