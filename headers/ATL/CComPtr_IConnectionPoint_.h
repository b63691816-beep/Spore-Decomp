#pragma once
#include "ATL/CComPtrBase_IConnectionPoint_.h"
// Generated from App1.pdb TPI stream - type_index=0x300a3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComPtr_IConnectionPoint_ : public ATL::CComPtrBase_IConnectionPoint_
    {
    public:
        CComPtr_IConnectionPoint_(const ATL::CComPtr_IConnectionPoint_ *);
        CComPtr_IConnectionPoint_(IConnectionPoint *);
        CComPtr_IConnectionPoint_(int);
        CComPtr_IConnectionPoint_();
        IConnectionPoint * operator=(IConnectionPoint *);
        ~CComPtr_IConnectionPoint_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComPtr_IConnectionPoint_) == 0x4, "ATL::CComPtr_IConnectionPoint_ size mismatch vs pre-release PDB");
}
