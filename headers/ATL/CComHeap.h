#pragma once
#include "ATL/IAtlMemMgr.h"
// Generated from App1.pdb TPI stream - type_index=0x30174, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComHeap : public ATL::IAtlMemMgr
    {
    public:
        virtual void * Allocate(unsigned int);
        virtual void Free(void *);
        virtual void * Reallocate(void *, unsigned int);
        virtual unsigned int GetSize(void *);
        CComHeap(const ATL::CComHeap *);
        CComHeap();
    };

    static_assert(sizeof(CComHeap) == 0x4, "ATL::CComHeap size mismatch vs pre-release PDB");
}
