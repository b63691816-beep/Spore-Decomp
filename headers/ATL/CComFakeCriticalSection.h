#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fc1c, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComFakeCriticalSection
    {
    public:
        HRESULT Lock();
        HRESULT Unlock();
        HRESULT Init();
        HRESULT Term();
    };

    static_assert(sizeof(CComFakeCriticalSection) == 0x1, "ATL::CComFakeCriticalSection size mismatch vs pre-release PDB");
}
