#pragma once
#include "SP/cSPConversationAction.h"
#include "eastl/bitset_144_.h"
#include "eastl/vector_SP__cSPDialogText_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x11864, size=0xb0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPConversationAction;
}

namespace SP {
    class cSPDialogResponse
    {
    public:
        cSPDialogResponse(const SP::cSPDialogResponse *);
        cSPDialogResponse();
        eastl::bitset_144_ mRequiredMotives;  // 0x0
        eastl::bitset_144_ mExcludedMotives;  // 0x14
        eastl::bitset_144_ mEnabledMotives;  // 0x28
        eastl::bitset_144_ mDisabledMotives;  // 0x3c
        SP::cSPConversationAction mAction;  // 0x50
        eastl::vector_SP__cSPDialogText_eastl__sp_vector_allocator_ mResponseTextList;  // 0x60
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mRequiredBadgeIDs;  // 0x70
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mExcludedBadgeIDs;  // 0x80
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mRequiredMissionIDs;  // 0x90
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mExcludedMissionIDs;  // 0xa0
        ~cSPDialogResponse();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPDialogResponse) == 0xb0, "SP::cSPDialogResponse size mismatch vs pre-release PDB");
}
