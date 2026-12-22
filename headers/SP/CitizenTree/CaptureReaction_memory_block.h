#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2156e, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    namespace CitizenTree {
        class CaptureReaction_memory_block
        {
        public:
        enum eSurrenderState {
                kTurning = 0,
                kPlaying = 1,
            };
            SP::CitizenTree::CaptureReaction_memory_block::eSurrenderState mState;  // 0x0
            int mLoops;  // 0x4
            unsigned int mStartAnim;  // 0x8
            unsigned int mLoopAnim;  // 0xc
            unsigned int mEndAnim;  // 0x10
            nSPCreatureAnim::anim_handle_t * mLastAnimHandle;  // 0x14
            CaptureReaction_memory_block();
        };

        static_assert(sizeof(CaptureReaction_memory_block) == 0x18, "SP::CitizenTree::CaptureReaction_memory_block size mismatch vs pre-release PDB");
    }
}
