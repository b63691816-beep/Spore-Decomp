#pragma once
#include "ATL/CComPtrBase_IConnectionPointContainer_.h"
// Generated from App1.pdb TPI stream - type_index=0x30093, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComPtr_IConnectionPointContainer_ : public ATL::CComPtrBase_IConnectionPointContainer_
    {
    public:
        CComPtr_IConnectionPointContainer_(const ATL::CComPtr_IConnectionPointContainer_ *);
        CComPtr_IConnectionPointContainer_(IConnectionPointContainer *);
        CComPtr_IConnectionPointContainer_(int);
        CComPtr_IConnectionPointContainer_();
        IConnectionPointContainer * operator=(IConnectionPointContainer *);
        ~CComPtr_IConnectionPointContainer_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComPtr_IConnectionPointContainer_) == 0x4, "ATL::CComPtr_IConnectionPointContainer_ size mismatch vs pre-release PDB");
}
