#pragma once
#include "rw/LLLink.h"
// Generated from App1.pdb TPI stream - type_index=0x522a, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class LLLink;
}

namespace rw {
    class LinkListTag
    {
    public:
        rw::LLLink terminator;  // 0x0
    };

    static_assert(sizeof(LinkListTag) == 0xc, "rw::LinkListTag size mismatch vs pre-release PDB");
}
