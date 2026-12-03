#pragma once
#include "checkerlib/vector_3.h"
namespace checkerlib { class vector_4; }
namespace nSPCreatureAnim { class creature_body_instance_data; }
// Generated from App1.pdb TPI stream - type_index=0x59039, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_3;
}
namespace nSPCreatureAnim {
    class baked_animation_frame;
}
namespace nSPCreatureAnim {
    class creature_instance_data;
}

namespace nSPCreatureAnim {
    namespace baked_animation {
        namespace EvaluateBodyState {
            namespace __l10 {
                class nest
                {
                public:
                    nSPCreatureAnim::creature_instance_data * Creature;  // 0x0
                    nSPCreatureAnim::baked_animation_frame * key1;  // 0x4
                    nSPCreatureAnim::baked_animation_frame * key2;  // 0x8
                    float t;  // 0xc
                    float alpha;  // 0x10
                    float beta;  // 0x14
                    bool8 use_blend_state;  // 0x18
                    checkerlib::vector_3 creatureUp;  // 0x1c
                    float creatureHeight;  // 0x28
                    nest(const nSPCreatureAnim::baked_animation::EvaluateBodyState::__l10::nest *);
                    nest(nSPCreatureAnim::creature_instance_data *, nSPCreatureAnim::baked_animation_frame *, nSPCreatureAnim::baked_animation_frame *, float, bool8, float, float, checkerlib::vector_3 *, float);
                    void ComputeBakedPose(nSPCreatureAnim::creature_body_instance_data *, checkerlib::vector_3 *, checkerlib::vector_4 *);
                    void PoseBody(nSPCreatureAnim::creature_body_instance_data *, const checkerlib::vector_3 *, const checkerlib::vector_4 *);
                    void RecurseOffset(unsigned long, const checkerlib::vector_3 *);
                    void RecurseChain(unsigned long, unsigned long, const checkerlib::vector_3 *, const checkerlib::vector_4 *);
                    void RecurseOutward(unsigned long, const checkerlib::vector_3 *, const checkerlib::vector_4 *);
                };

                static_assert(sizeof(nest) == 0x2c, "nSPCreatureAnim::baked_animation::EvaluateBodyState::__l10::nest size mismatch vs pre-release PDB");
            }
        }
    }
}
