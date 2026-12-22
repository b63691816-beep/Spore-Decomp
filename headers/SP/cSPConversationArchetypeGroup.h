#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x11906, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPConversationArchetypeGroup
    {
    public:
        cSPConversationArchetypeGroup(const SP::cSPConversationArchetypeGroup *);
        cSPConversationArchetypeGroup();
        eastl::basic_string_char_eastl__allocator_ mArchetypeName;  // 0x0
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mIdleAnimationList;  // 0x10
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mOneShotAnimationList;  // 0x20
        ~cSPConversationArchetypeGroup();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPConversationArchetypeGroup) == 0x30, "SP::cSPConversationArchetypeGroup size mismatch vs pre-release PDB");
}
