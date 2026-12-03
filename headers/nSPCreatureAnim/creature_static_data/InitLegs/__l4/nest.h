#pragma once
namespace nSPCreatureAnim { class creature_body_static_data; }
namespace nSPCreatureAnim { class creature_static_data; }
// Generated from App1.pdb TPI stream - type_index=0x592c8, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace creature_static_data_InitLegs_ns {
        namespace InitLegs {
            namespace __l4 {
                class nest
                {
                public:
                    static unsigned long ComputeMidJoint(nSPCreatureAnim::creature_static_data *, nSPCreatureAnim::creature_body_static_data *);
                    static void ComputeVector(nSPCreatureAnim::creature_static_data *, nSPCreatureAnim::creature_body_static_data *, nSPCreatureAnim::creature_body_static_data *);
                    static void ComputeJoints(nSPCreatureAnim::creature_static_data *, nSPCreatureAnim::creature_body_static_data *);
                };

                static_assert(sizeof(nest) == 0x1, "nSPCreatureAnim::creature_static_data::InitLegs::__l4::nest size mismatch vs pre-release PDB");
            }
        }
    }
}
