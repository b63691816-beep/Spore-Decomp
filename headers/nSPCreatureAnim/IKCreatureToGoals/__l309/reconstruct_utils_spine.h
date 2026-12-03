#pragma once
namespace nSPCreatureAnim { class creature_body_instance_data; }
namespace nSPCreatureAnim { class ik_constraint; }
// Generated from App1.pdb TPI stream - type_index=0x5998e, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class matrix_3x3;
}
namespace nSPCreatureAnim {
    class creature_instance_data;
}

namespace nSPCreatureAnim {
    namespace IKCreatureToGoals {
        namespace __l309 {
            class reconstruct_utils_spine
            {
            public:
                nSPCreatureAnim::creature_instance_data * Creature;  // 0x0
                const checkerlib::matrix_3x3 * root_rel_orientation;  // 0x4
                reconstruct_utils_spine(nSPCreatureAnim::creature_instance_data *, const checkerlib::matrix_3x3 *);
                void ReconstructSpine(nSPCreatureAnim::creature_body_instance_data *);
                void ReconstructSpineSpline(nSPCreatureAnim::ik_constraint *);
                void ReconstructSpineRecurse(nSPCreatureAnim::creature_body_instance_data *);
            };

            static_assert(sizeof(reconstruct_utils_spine) == 0x8, "nSPCreatureAnim::IKCreatureToGoals::__l309::reconstruct_utils_spine size mismatch vs pre-release PDB");
        }
    }
}
