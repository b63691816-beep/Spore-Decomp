#pragma once
#include "eastl/bitset_1_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x119aa, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPConversationMission
    {
    public:
        cSPConversationMission(const SP::cSPConversationMission *);
        cSPConversationMission();
        int mMissionID;  // 0x0
        eastl::bitset_1_ mRequiredConditions;  // 0x4
        eastl::bitset_1_ mExcludedConditions;  // 0x8
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mRequiredBadges;  // 0xc
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mExcludedBadges;  // 0x1c
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mRequiredMissions;  // 0x2c
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mExcludedMissions;  // 0x3c
        ~cSPConversationMission();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPConversationMission) == 0x4c, "SP::cSPConversationMission size mismatch vs pre-release PDB");
}
