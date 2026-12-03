#pragma once
// Generated from App1.pdb TPI stream - type_index=0x301be, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class IAtlStringMgr;
}

namespace ATL {
    class CStringData
    {
    public:
        ATL::IAtlStringMgr * pStringMgr;  // 0x0
        int nDataLength;  // 0x4
        int nAllocLength;  // 0x8
        long nRefs;  // 0xc
        void * data();
        void AddRef();
        bool8 IsLocked();
        bool8 IsShared();
        void Lock();
        void Release();
        void Unlock();
    };

    static_assert(sizeof(CStringData) == 0x10, "ATL::CStringData size mismatch vs pre-release PDB");
}
