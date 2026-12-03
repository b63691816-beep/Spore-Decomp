#pragma once
#include "ATL/CSimpleMap_char___wchar_t___ATL__CExpansionVectorEqualHelper_.h"
// Generated from App1.pdb TPI stream - type_index=0x2ff7e, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CExpansionVector : public ATL::CSimpleMap_char___wchar_t___ATL__CExpansionVectorEqualHelper_
    {
    public:
        ~CExpansionVector();
        int Add(const char *, const wchar_t *);
        HRESULT ClearReplacements();
        CExpansionVector();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CExpansionVector) == 0xc, "ATL::CExpansionVector size mismatch vs pre-release PDB");
}
