#pragma once
namespace checkerlib { class vector_3; }
namespace checkerlib { class vector_4; }
namespace nSPCreatureAnim { class creature_body_instance_data; }
namespace nSPCreatureAnim { class creature_instance_data; }
namespace nSPCreatureAnim { class ik_goals_data; }
// Generated from App1.pdb TPI stream - type_index=0x5999a, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace IKCreatureToGoals {
        namespace __l4 {
            class ik_utils
            {
            public:
                static void Clear(nSPCreatureAnim::creature_body_instance_data *);
                static void DelegateGoals(nSPCreatureAnim::creature_instance_data *, nSPCreatureAnim::creature_body_instance_data *, int *, int *, checkerlib::vector_3 *, checkerlib::vector_4 *, nSPCreatureAnim::ik_goals_data *);
            };

            static_assert(sizeof(ik_utils) == 0x1, "nSPCreatureAnim::IKCreatureToGoals::__l4::ik_utils size mismatch vs pre-release PDB");
        }
    }
}
