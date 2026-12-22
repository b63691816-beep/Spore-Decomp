#pragma once
// Generated from App1.pdb TPI stream - type_index=0x30081, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComCriticalSection;
}

namespace ATL {
    class CComCritSecLock_ATL__CComCriticalSection_
    {
    public:
        CComCritSecLock_ATL__CComCriticalSection_(const ATL::CComCritSecLock_ATL__CComCriticalSection_ *);
        CComCritSecLock_ATL__CComCriticalSection_(ATL::CComCriticalSection *, bool8);
        ~CComCritSecLock_ATL__CComCriticalSection_();
        HRESULT Lock();
        void Unlock();
    private:
        ATL::CComCriticalSection * m_cs;  // 0x0
        bool8 m_bLocked;  // 0x4
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComCritSecLock_ATL__CComCriticalSection_) == 0x8, "ATL::CComCritSecLock_ATL__CComCriticalSection_ size mismatch vs pre-release PDB");
}
