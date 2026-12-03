#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3243, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    union MutablePointer
    {
    public:
        const void * cptr;  // 0x0
        void * ptr;  // 0x0
    };

    static_assert(sizeof(MutablePointer) == 0x4, "rw::MutablePointer size mismatch vs pre-release PDB");
}
