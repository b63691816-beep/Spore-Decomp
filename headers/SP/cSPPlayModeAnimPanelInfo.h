#pragma once
#include "EA/AutoRefCount_SP__cSPPlayModeAnimLoadInfo_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPPlayModeAnimLoadInfo__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1dc86, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPlayModeAnimPanelInfo : public EA::RefCountVTemplate_int_
    {
    public:
        cSPPlayModeAnimPanelInfo(const SP::cSPPlayModeAnimPanelInfo *);
        cSPPlayModeAnimPanelInfo();
        virtual ~cSPPlayModeAnimPanelInfo();
        virtual int AddRef();
        virtual int Release();
        int mPanelOrderID;  // 0x8
        unsigned int mPanelIconID;  // 0xc
        unsigned int mPanelIconShadowID;  // 0x10
        eastl::vector_EA__AutoRefCount_SP__cSPPlayModeAnimLoadInfo__eastl__sp_vector_allocator_ mAnimLoadInfo;  // 0x14
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlayModeAnimPanelInfo) == 0x24, "SP::cSPPlayModeAnimPanelInfo size mismatch vs pre-release PDB");
}
