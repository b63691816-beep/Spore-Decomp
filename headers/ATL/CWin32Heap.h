#pragma once
#include "ATL/IAtlMemMgr.h"
// Generated from App1.pdb TPI stream - type_index=0x3014a, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CWin32Heap : public ATL::IAtlMemMgr
    {
    public:
        CWin32Heap(const ATL::CWin32Heap *);
        CWin32Heap(unsigned long, unsigned int, unsigned int);
        CWin32Heap(void *);
        CWin32Heap();
        virtual ~CWin32Heap();
        void Attach(void *, bool8);
        void * Detach();
        virtual void * Allocate(unsigned int);
        virtual void Free(void *);
        virtual void * Reallocate(void *, unsigned int);
        virtual unsigned int GetSize(void *);
        void * m_hHeap;  // 0x4
        bool8 m_bOwnHeap;  // 0x8
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CWin32Heap) == 0xc, "ATL::CWin32Heap size mismatch vs pre-release PDB");
}
