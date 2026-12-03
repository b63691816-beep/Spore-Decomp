#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fe53, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class _RTL_CRITICAL_SECTION;

namespace ATL {
    class CCritSecLock
    {
    public:
        CCritSecLock(const ATL::CCritSecLock *);
        CCritSecLock(_RTL_CRITICAL_SECTION *, bool8);
        ~CCritSecLock();
        void Lock();
        void Unlock();
    private:
        _RTL_CRITICAL_SECTION * m_cs;  // 0x0
        bool8 m_bLocked;  // 0x4
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CCritSecLock) == 0x8, "ATL::CCritSecLock size mismatch vs pre-release PDB");
}
