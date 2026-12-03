#pragma once
#include "ATL/CComCriticalSection.h"
// Generated from App1.pdb TPI stream - type_index=0x2fc17, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComAutoCriticalSection : public ATL::CComCriticalSection
    {
    public:
        CComAutoCriticalSection();
        ~CComAutoCriticalSection();
    private:
        HRESULT Init();
        HRESULT Term();
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComAutoCriticalSection) == 0x18, "ATL::CComAutoCriticalSection size mismatch vs pre-release PDB");
}
