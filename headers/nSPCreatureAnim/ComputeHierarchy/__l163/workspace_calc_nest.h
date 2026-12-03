#pragma once
namespace nSPCreatureAnim { class creature_static_data; }
// Generated from App1.pdb TPI stream - type_index=0x592e1, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace ComputeHierarchy {
        namespace __l163 {
            class workspace_calc_nest
            {
            public:
                static void ComputeWorkspaceRecursive(nSPCreatureAnim::creature_static_data *, unsigned long);
            };

            static_assert(sizeof(workspace_calc_nest) == 0x1, "nSPCreatureAnim::ComputeHierarchy::__l163::workspace_calc_nest size mismatch vs pre-release PDB");
        }
    }
}
