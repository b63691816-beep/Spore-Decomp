#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/less_int_.h"
#include "eastl/map_int_SP__cSPConversationArchetypeGroup_eastl__less_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x11931, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPConversationAnimationGroup
    {
    public:
        cSPConversationAnimationGroup(const SP::cSPConversationAnimationGroup *);
        cSPConversationAnimationGroup();
        eastl::basic_string_char_eastl__allocator_ mAnimName;  // 0x0
        eastl::map_int_SP__cSPConversationArchetypeGroup_eastl__less_int__eastl__allocator_ mArchetypeList;  // 0x10
        ~cSPConversationAnimationGroup();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPConversationAnimationGroup) == 0x2c, "SP::cSPConversationAnimationGroup size mismatch vs pre-release PDB");
}
