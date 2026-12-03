#pragma once
#include "checkerlib/vector_3.h"
namespace nSPCreatureAnim { class creature_body_instance_data; }
// Generated from App1.pdb TPI stream - type_index=0x59995, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class matrix_3x3;
}
namespace checkerlib {
    class vector_3;
}
namespace nSPCreatureAnim {
    class creature_instance_data;
}

namespace nSPCreatureAnim {
    namespace IKCreatureToGoals {
        namespace __l365 {
            class reconstruct_utils_limbs
            {
            public:
                nSPCreatureAnim::creature_instance_data * Creature;  // 0x0
                const checkerlib::matrix_3x3 * root_rel_orientation;  // 0x4
                checkerlib::vector_3 creature_ground_normal;  // 0x8
                checkerlib::vector_3 creature_ground_pos;  // 0x14
                float creature_ground_d;  // 0x20
                reconstruct_utils_limbs(const nSPCreatureAnim::IKCreatureToGoals::__l365::reconstruct_utils_limbs *);
                reconstruct_utils_limbs(nSPCreatureAnim::creature_instance_data *, const checkerlib::matrix_3x3 *);
                void ReconstructLimbs(nSPCreatureAnim::creature_body_instance_data *);
                void ReconstructLimbsRecurse(nSPCreatureAnim::creature_body_instance_data *);
            };

            static_assert(sizeof(reconstruct_utils_limbs) == 0x24, "nSPCreatureAnim::IKCreatureToGoals::__l365::reconstruct_utils_limbs size mismatch vs pre-release PDB");
        }
    }
}
