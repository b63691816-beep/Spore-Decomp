#pragma once
namespace nSPCreatureAnim { class dynamics_foot; }
// Generated from App1.pdb TPI stream - type_index=0x595f2, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class cmp_feet_y
    {
    public:
        bool8 operator()(const nSPCreatureAnim::dynamics_foot *, const nSPCreatureAnim::dynamics_foot *);
    };

    static_assert(sizeof(cmp_feet_y) == 0x1, "nSPCreatureAnim::cmp_feet_y size mismatch vs pre-release PDB");
}
