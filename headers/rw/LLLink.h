#pragma once
// Generated from App1.pdb TPI stream - type_index=0x522d, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class LLLink;
}

namespace rw {
    class LLLink
    {
    public:
        rw::LLLink * next;  // 0x0
        rw::LLLink * prev;  // 0x4
        void * data;  // 0x8
    };

    static_assert(sizeof(LLLink) == 0xc, "rw::LLLink size mismatch vs pre-release PDB");
}
