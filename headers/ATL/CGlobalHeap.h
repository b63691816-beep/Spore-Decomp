#pragma once
#include "ATL/IAtlMemMgr.h"
// Generated from App1.pdb TPI stream - type_index=0x30166, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CGlobalHeap : public ATL::IAtlMemMgr
    {
    public:
        virtual void * Allocate(unsigned int);
        virtual void Free(void *);
        virtual void * Reallocate(void *, unsigned int);
        virtual unsigned int GetSize(void *);
        CGlobalHeap(const ATL::CGlobalHeap *);
        CGlobalHeap();
    };

    static_assert(sizeof(CGlobalHeap) == 0x4, "ATL::CGlobalHeap size mismatch vs pre-release PDB");
}
