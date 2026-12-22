#pragma once
namespace nSPCreatureAnim { class dynamics_foot; }
// Generated from App1.pdb TPI stream - type_index=0x5960d, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class cmp_feet_x
    {
    public:
        bool8 operator()(const nSPCreatureAnim::dynamics_foot *, const nSPCreatureAnim::dynamics_foot *);
    };

    static_assert(sizeof(cmp_feet_x) == 0x1, "nSPCreatureAnim::cmp_feet_x size mismatch vs pre-release PDB");
}
