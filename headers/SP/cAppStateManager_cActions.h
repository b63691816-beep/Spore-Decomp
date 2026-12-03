#pragma once
#include "SP/cAppStateManager_cActionMessage.h"
#include "SP/cAppStateManager_cAppFlagSetting.h"
#include "eastl/vector_SP__cAppStateManager__cActionMessage_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"

// Extracted from SP::cAppStateManager::cActions (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace SP {
    class cAppStateManager_cActions
    {
    public:
        cAppStateManager_cActions(const SP::cAppStateManager_cActions *);
        cAppStateManager_cActions();
        eastl::vector_SP__cAppStateManager__cActionMessage_eastl__sp_vector_allocator_ mEntryMessages;  // 0x0
        eastl::vector_SP__cAppStateManager__cActionMessage_eastl__sp_vector_allocator_ mExitMessages;  // 0x10
        eastl::vector_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_ mEffectAppFlags;  // 0x20
        eastl::basic_string_char_eastl__allocator_ mDescription;  // 0x30
        unsigned int mNextState;  // 0x40
        ~cAppStateManager_cActions();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
