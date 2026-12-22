#pragma once
// Generated from App1.pdb TPI stream - type_index=0x215d3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace CitizenTree {
        class GateCitizen_memory_block
        {
        public:
        enum State {
                kStateStart = 0,
                kStateInvalid = 0,
                kStatePopIn = 1,
                kStateFadeIn = 2,
                kStateThrowRocks = 3,
                kStateFadeOut = 4,
                kStatePopOut = 5,
                kStateCount = 6,
            };
            int mCurrentState;  // 0x0
            GateCitizen_memory_block();
        };

        static_assert(sizeof(GateCitizen_memory_block) == 0x4, "SP::CitizenTree::GateCitizen_memory_block size mismatch vs pre-release PDB");
    }
}
