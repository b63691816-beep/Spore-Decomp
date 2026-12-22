#pragma once
#include "checkerlib/vector_3.h"
#include "checkerlib/vector_4.h"
#include "nSPCreatureAnim/baked_animation_body_state.h"
// Generated from App1.pdb TPI stream - type_index=0x2a4d8, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class vector_3;
}
namespace checkerlib {
    class vector_4;
}
namespace nSPCreatureAnim {
    class baked_animation_body_state;
}

namespace nSPCreatureAnim {
    class baked_animation_frame
    {
    public:
        enum flags {
            FRAME_IS_VALID = 1,
        };
        unsigned long Flags;  // 0x0
        float Time;  // 0x4
        float Scale;  // 0x8
        checkerlib::vector_3 Pos;  // 0xc
        checkerlib::vector_3 WalkDeltaPos;  // 0x18
        checkerlib::vector_4 Rot;  // 0x24
        checkerlib::vector_4 WalkDeltaRot;  // 0x34
        nSPCreatureAnim::baked_animation_body_state BodyStates[0];  // 0x44
        bool8 GetIsValid();
        int SetIsValid(bool8);
        baked_animation_frame(const nSPCreatureAnim::baked_animation_frame *);
        baked_animation_frame();
    };

    static_assert(sizeof(baked_animation_frame) == 0x44, "nSPCreatureAnim::baked_animation_frame size mismatch vs pre-release PDB");
}
