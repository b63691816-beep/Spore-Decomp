#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fbbb, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CCRTAllocator
    {
    public:
        static void * Reallocate(void *, unsigned int);
        static void * Allocate(unsigned int);
        static void Free(void *);
    };

    static_assert(sizeof(CCRTAllocator) == 0x1, "ATL::CCRTAllocator size mismatch vs pre-release PDB");
}
