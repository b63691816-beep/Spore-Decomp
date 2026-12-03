#pragma once
namespace checkerlib { class vector_3; }
namespace nSPCreatureAnim { class creature_body_instance_data; }
// Generated from App1.pdb TPI stream - type_index=0x59997, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class creature_instance_data;
}

namespace nSPCreatureAnim {
    namespace IKCreatureToGoals {
        namespace __l310 {
            class limb_aim_utils
            {
            public:
                nSPCreatureAnim::creature_instance_data * Creature;  // 0x0
                limb_aim_utils(nSPCreatureAnim::creature_instance_data *);
                void BlendAim(nSPCreatureAnim::creature_body_instance_data *, nSPCreatureAnim::creature_body_instance_data *, checkerlib::vector_3 *, checkerlib::vector_3 *, float *, float *);
                void AimLimb(nSPCreatureAnim::creature_body_instance_data *);
                void FindNextLimbBranch(nSPCreatureAnim::creature_body_instance_data *);
                void RecursivelyAimNonSpineLimbs(nSPCreatureAnim::creature_body_instance_data *);
            };

            static_assert(sizeof(limb_aim_utils) == 0x4, "nSPCreatureAnim::IKCreatureToGoals::__l310::limb_aim_utils size mismatch vs pre-release PDB");
        }
    }
}
