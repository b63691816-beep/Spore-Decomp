#pragma once
#include "ATL/CComPtrBase_IPersistStream_.h"
// Generated from App1.pdb TPI stream - type_index=0x2fd9b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComPtr_IPersistStream_ : public ATL::CComPtrBase_IPersistStream_
    {
    public:
        CComPtr_IPersistStream_(const ATL::CComPtr_IPersistStream_ *);
        CComPtr_IPersistStream_(IPersistStream *);
        CComPtr_IPersistStream_(int);
        CComPtr_IPersistStream_();
        IPersistStream * operator=(IPersistStream *);
        ~CComPtr_IPersistStream_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComPtr_IPersistStream_) == 0x4, "ATL::CComPtr_IPersistStream_ size mismatch vs pre-release PDB");
}
