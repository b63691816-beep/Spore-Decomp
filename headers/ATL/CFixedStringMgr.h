#pragma once
namespace ATL { class IFixedStringLog; }
#include "ATL/IAtlStringMgr.h"
// Generated from App1.pdb TPI stream - type_index=0x30255, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CStringData;
}
namespace ATL {
    class IAtlStringMgr;
}

namespace ATL {
    class CFixedStringMgr : public ATL::IAtlStringMgr
    {
    public:
        CFixedStringMgr(const ATL::CFixedStringMgr *);
        CFixedStringMgr(ATL::CStringData *, int, ATL::IAtlStringMgr *);
        virtual ~CFixedStringMgr();
        virtual ATL::CStringData * Allocate(int, int);
        virtual void Free(ATL::CStringData *);
        virtual ATL::CStringData * Reallocate(ATL::CStringData *, int, int);
        virtual ATL::CStringData * GetNilString();
        virtual ATL::IAtlStringMgr * Clone();
        static ATL::IFixedStringLog * s_pLog;  // static const/member (value not captured)
        ATL::IAtlStringMgr * GetBackupManager();
    protected:
        ATL::IAtlStringMgr * m_pMgr;  // 0x4
        ATL::CStringData * m_pData;  // 0x8
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CFixedStringMgr) == 0xc, "ATL::CFixedStringMgr size mismatch vs pre-release PDB");
}
