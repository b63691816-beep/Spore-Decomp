#pragma once
namespace checkerlib { class vector_3; }
namespace nSPCreatureAnim { class creature_body_instance_data; }
// Generated from App1.pdb TPI stream - type_index=0x5999c, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace IKCreatureToGoals {
        namespace __l199 {
            class nest
            {
            public:
                static void ComputeSplineNormal(const checkerlib::vector_3 *, checkerlib::vector_3 *, nSPCreatureAnim::creature_body_instance_data *);
            };

            static_assert(sizeof(nest) == 0x1, "nSPCreatureAnim::IKCreatureToGoals::__l199::nest size mismatch vs pre-release PDB");
        }
    }
}
