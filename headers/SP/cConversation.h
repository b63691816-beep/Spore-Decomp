#pragma once
#include "SP/cResourceBase.h"
#include "eastl/less_int_.h"
#include "eastl/map_int_SP__cSPConversationAnimationGroup_eastl__less_int__eastl__allocator_.h"
#include "eastl/map_int_SP__cSPConversationDialog_eastl__less_int__eastl__allocator_.h"
#include "eastl/map_int_SP__cSPTextGroup_eastl__less_int__eastl__allocator_.h"
#include "eastl/vector_SP__cSPConversationMission_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x119f1, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cConversation : public SP::cResourceBase
    {
    public:
        virtual int AddRef();
        virtual int Release();
        cConversation(const SP::cConversation *);
        cConversation();
        eastl::map_int_SP__cSPConversationDialog_eastl__less_int__eastl__allocator_ mDialogList;  // 0x18
        eastl::map_int_SP__cSPTextGroup_eastl__less_int__eastl__allocator_ mTextGroupList;  // 0x34
        eastl::map_int_SP__cSPConversationAnimationGroup_eastl__less_int__eastl__allocator_ mConversationAnimList;  // 0x50
        eastl::vector_SP__cSPConversationMission_eastl__sp_vector_allocator_ mConversationMissionList;  // 0x6c
        virtual ~cConversation();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cConversation) == 0x7c, "SP::cConversation size mismatch vs pre-release PDB");
}
