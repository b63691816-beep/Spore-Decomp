#pragma once
#include "ATL/CComPtrBase_IUnknown_.h"
// Generated from App1.pdb TPI stream - type_index=0x2fcbe, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComPtr_IUnknown_ : public ATL::CComPtrBase_IUnknown_
    {
    public:
        CComPtr_IUnknown_(const ATL::CComPtr_IUnknown_ *);
        CComPtr_IUnknown_(IUnknown *);
        CComPtr_IUnknown_(int);
        CComPtr_IUnknown_();
        IUnknown * operator=(IUnknown *);
        ~CComPtr_IUnknown_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComPtr_IUnknown_) == 0x4, "ATL::CComPtr_IUnknown_ size mismatch vs pre-release PDB");
}
