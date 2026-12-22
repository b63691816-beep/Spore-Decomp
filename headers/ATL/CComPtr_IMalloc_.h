#pragma once
#include "ATL/CComPtrBase_IMalloc_.h"
// Generated from App1.pdb TPI stream - type_index=0x30186, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComPtr_IMalloc_ : public ATL::CComPtrBase_IMalloc_
    {
    public:
        CComPtr_IMalloc_(const ATL::CComPtr_IMalloc_ *);
        CComPtr_IMalloc_(IMalloc *);
        CComPtr_IMalloc_(int);
        CComPtr_IMalloc_();
        IMalloc * operator=(IMalloc *);
        ~CComPtr_IMalloc_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComPtr_IMalloc_) == 0x4, "ATL::CComPtr_IMalloc_ size mismatch vs pre-release PDB");
}
