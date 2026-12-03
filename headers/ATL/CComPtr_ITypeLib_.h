#pragma once
#include "ATL/CComPtrBase_ITypeLib_.h"
// Generated from App1.pdb TPI stream - type_index=0x30009, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComPtr_ITypeLib_ : public ATL::CComPtrBase_ITypeLib_
    {
    public:
        CComPtr_ITypeLib_(const ATL::CComPtr_ITypeLib_ *);
        CComPtr_ITypeLib_(ITypeLib *);
        CComPtr_ITypeLib_(int);
        CComPtr_ITypeLib_();
        ITypeLib * operator=(ITypeLib *);
        ~CComPtr_ITypeLib_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComPtr_ITypeLib_) == 0x4, "ATL::CComPtr_ITypeLib_ size mismatch vs pre-release PDB");
}
