#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fbc7, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CGlobalAllocator
    {
    public:
        static void * Allocate(unsigned int);
        static void * Reallocate(void *, unsigned int);
        static void Free(void *);
    };

    static_assert(sizeof(CGlobalAllocator) == 0x1, "ATL::CGlobalAllocator size mismatch vs pre-release PDB");
}
