#pragma once
// Generated from App1.pdb TPI stream - type_index=0x21549, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace CitizenTree {
        class DeadOrInjured_memory_block
        {
        public:
        enum __unnamed {
                kDeadRemovalTime = 10,
            };
            int mState;  // 0x0
            float stateTimer;  // 0x4
            int iFrameCount;  // 0x8
            float deadTimer;  // 0xc
            bool8 mbFading;  // 0x10
            float fadeTimer;  // 0x14
            bool8 bDeathAnimPlayed;  // 0x18
            DeadOrInjured_memory_block();
        };

        static_assert(sizeof(DeadOrInjured_memory_block) == 0x1c, "SP::CitizenTree::DeadOrInjured_memory_block size mismatch vs pre-release PDB");
    }
}
