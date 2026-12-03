#pragma once
// Generated from App1.pdb TPI stream - type_index=0x30137, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class IAtlMemMgr
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual void * Allocate(unsigned int) = 0;
        virtual void Free(void *) = 0;
        virtual void * Reallocate(void *, unsigned int) = 0;
        virtual unsigned int GetSize(void *) = 0;
    };

    static_assert(sizeof(IAtlMemMgr) == 0x4, "ATL::IAtlMemMgr size mismatch vs pre-release PDB");
}
