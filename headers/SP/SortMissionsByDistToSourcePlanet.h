#pragma once
namespace SP { class cSPMissionBase; }
#include "eastl/binary_function_SP__cSPMissionBase___SP__cSPMissionBase___bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x1c1c0, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SortMissionsByDistToSourcePlanet : public eastl::binary_function_SP__cSPMissionBase___SP__cSPMissionBase___bool_
    {
    public:
        SortMissionsByDistToSourcePlanet();
        bool8 operator()(const SP::cSPMissionBase *, const SP::cSPMissionBase *);
    };

    static_assert(sizeof(SortMissionsByDistToSourcePlanet) == 0x1, "SP::SortMissionsByDistToSourcePlanet size mismatch vs pre-release PDB");
}
