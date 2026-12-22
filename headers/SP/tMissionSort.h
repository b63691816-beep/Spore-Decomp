#pragma once
#include "SP/cSPUIMissions.h"
// Generated from App1.pdb TPI stream - type_index=0x1c19b, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tMissionSort
    {
    public:
        SP::cSPUIMissions::eMissionSortCriteria criteria;  // 0x0
        unsigned int stringID;  // 0x4
    };

    static_assert(sizeof(tMissionSort) == 0x8, "SP::tMissionSort size mismatch vs pre-release PDB");
}
