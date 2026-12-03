#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fe36, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComAllocator
    {
    public:
        static void * Reallocate(void *, unsigned int);
        static void * Allocate(unsigned int);
        static void Free(void *);
    };

    static_assert(sizeof(CComAllocator) == 0x1, "ATL::CComAllocator size mismatch vs pre-release PDB");
}
