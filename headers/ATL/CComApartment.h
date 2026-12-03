#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2ff21, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComApartment
    {
    public:
        CComApartment();
        static unsigned int ATL_CREATE_OBJECT;  // static const/member (value not captured)
        static unsigned long _Apartment(void *);
        unsigned long Apartment();
        long Lock();
        long Unlock();
        long GetLockCount();
        unsigned long m_dwThreadID;  // 0x0
        void * m_hThread;  // 0x4
        long m_nLockCnt;  // 0x8
    };

    static_assert(sizeof(CComApartment) == 0xc, "ATL::CComApartment size mismatch vs pre-release PDB");
}
