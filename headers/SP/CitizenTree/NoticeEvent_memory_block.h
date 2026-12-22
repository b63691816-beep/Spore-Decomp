#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2161d, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;
namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    namespace CitizenTree {
        class NoticeEvent_memory_block
        {
        public:
            cSPVector3 eventPosition;  // 0x0
            bool8 bTurningToEvent;  // 0xc
            int reaction;  // 0x10
            nSPCreatureAnim::anim_handle_t * anim;  // 0x14
            NoticeEvent_memory_block(const SP::CitizenTree::NoticeEvent_memory_block *);
            NoticeEvent_memory_block();
        };

        static_assert(sizeof(NoticeEvent_memory_block) == 0x18, "SP::CitizenTree::NoticeEvent_memory_block size mismatch vs pre-release PDB");
    }
}
