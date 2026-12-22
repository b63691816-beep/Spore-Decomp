#pragma once
#include "rw/LLLink.h"
#include "rw/LinkListTag.h"
// Generated from App1.pdb TPI stream - type_index=0x5230, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class LLLink;
}
namespace rw {
    class LinkListTag;
}

namespace rw {
    class FreeList
    {
    public:
        rw::LLLink link;  // 0x0
        int entrySize;  // 0xc
        int entriesPerBlock;  // 0x10
        unsigned int maxBlocks;  // 0x14
        int alignment;  // 0x18
        unsigned int hint;  // 0x1c
        unsigned int heapSize;  // 0x20
        rw::LinkListTag blockList;  // 0x24
        unsigned int flags;  // 0x30
    };

    static_assert(sizeof(FreeList) == 0x34, "rw::FreeList size mismatch vs pre-release PDB");
}
