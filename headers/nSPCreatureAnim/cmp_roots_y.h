#pragma once
namespace nSPCreatureAnim { class dynamics_root; }
// Generated from App1.pdb TPI stream - type_index=0x595ec, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class cmp_roots_y
    {
    public:
        bool8 operator()(const nSPCreatureAnim::dynamics_root *, const nSPCreatureAnim::dynamics_root *);
    };

    static_assert(sizeof(cmp_roots_y) == 0x1, "nSPCreatureAnim::cmp_roots_y size mismatch vs pre-release PDB");
}
