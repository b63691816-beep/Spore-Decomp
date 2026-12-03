#pragma once
// Generated from App1.pdb TPI stream - type_index=0x215f3, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    namespace CitizenTree {
        class ReactToRubble_memory_block
        {
        public:
            bool8 isTravelling;  // 0x0
            int rubbleIndex;  // 0x4
            nSPCreatureAnim::anim_handle_t * lastAnim;  // 0x8
            ReactToRubble_memory_block();
        };

        static_assert(sizeof(ReactToRubble_memory_block) == 0xc, "SP::CitizenTree::ReactToRubble_memory_block size mismatch vs pre-release PDB");
    }
}
