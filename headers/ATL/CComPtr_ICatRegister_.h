#pragma once
#include "ATL/CComPtrBase_ICatRegister_.h"
// Generated from App1.pdb TPI stream - type_index=0x30037, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComPtr_ICatRegister_ : public ATL::CComPtrBase_ICatRegister_
    {
    public:
        CComPtr_ICatRegister_(const ATL::CComPtr_ICatRegister_ *);
        CComPtr_ICatRegister_(ICatRegister *);
        CComPtr_ICatRegister_(int);
        CComPtr_ICatRegister_();
        ICatRegister * operator=(ICatRegister *);
        ~CComPtr_ICatRegister_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComPtr_ICatRegister_) == 0x4, "ATL::CComPtr_ICatRegister_ size mismatch vs pre-release PDB");
}
