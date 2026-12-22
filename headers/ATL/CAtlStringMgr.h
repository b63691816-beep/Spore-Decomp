#pragma once
#include "ATL/CNilStringData.h"
namespace ATL { class CStringData; }
namespace ATL { class IAtlStringMgr; }
#include "ATL/IAtlStringMgr.h"
// Generated from App1.pdb TPI stream - type_index=0x30280, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CNilStringData;
}
namespace ATL {
    class IAtlMemMgr;
}

namespace ATL {
    class CAtlStringMgr : public ATL::IAtlStringMgr
    {
    public:
        CAtlStringMgr(const ATL::CAtlStringMgr *);
        CAtlStringMgr(ATL::IAtlMemMgr *);
        virtual ~CAtlStringMgr();
        void SetMemoryManager(ATL::IAtlMemMgr *);
        virtual ATL::CStringData * Allocate(int, int);
        virtual void Free(ATL::CStringData *);
        virtual ATL::CStringData * Reallocate(ATL::CStringData *, int, int);
        virtual ATL::CStringData * GetNilString();
        virtual ATL::IAtlStringMgr * Clone();
    protected:
        ATL::IAtlMemMgr * m_pMemMgr;  // 0x4
        ATL::CNilStringData m_nil;  // 0x8
    public:
        void __dflt_ctor_closure();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CAtlStringMgr) == 0x1c, "ATL::CAtlStringMgr size mismatch vs pre-release PDB");
}
