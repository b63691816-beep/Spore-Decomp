#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fc10, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class _RTL_CRITICAL_SECTION;

namespace ATL {
    class CComCriticalSection
    {
    public:
        CComCriticalSection();
        HRESULT Lock();
        HRESULT Unlock();
        HRESULT Init();
        HRESULT Term();
        _RTL_CRITICAL_SECTION m_sec;  // 0x0
    };

    static_assert(sizeof(CComCriticalSection) == 0x18, "ATL::CComCriticalSection size mismatch vs pre-release PDB");
}
