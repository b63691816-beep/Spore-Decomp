#pragma once
namespace ATL { class CComApartment; }
// Generated from App1.pdb TPI stream - type_index=0x2ff2b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComSimpleThreadAllocator
    {
    public:
        CComSimpleThreadAllocator();
        int GetThread(ATL::CComApartment *, int);
        int m_nThread;  // 0x0
    };

    static_assert(sizeof(CComSimpleThreadAllocator) == 0x4, "ATL::CComSimpleThreadAllocator size mismatch vs pre-release PDB");
}
