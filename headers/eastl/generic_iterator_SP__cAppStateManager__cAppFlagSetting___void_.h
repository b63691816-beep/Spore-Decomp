#pragma once
#include "eastl/vector_SP__cAppStateManager__cActionMessage_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_.h"
#include "EA/AutoRefCount_SP__MessageBasicRC_5___.h"
#include "SP/cAppStateManager_cActionMessage.h"
#include "SP/cAppStateManager_cAppFlagSetting.h"
// Generated from App1.pdb TPI stream - type_index=0x4c7b4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class generic_iterator_SP__cAppStateManager__cAppFlagSetting___void_
    {
    protected:
        SP::cAppStateManager_cAppFlagSetting * mIterator;  // 0x0
    public:
        generic_iterator_SP__cAppStateManager__cAppFlagSetting___void_(const eastl::generic_iterator_SP__cAppStateManager__cAppFlagSetting___void_ *);
        generic_iterator_SP__cAppStateManager__cAppFlagSetting___void_(SP::cAppStateManager_cAppFlagSetting * *);
        generic_iterator_SP__cAppStateManager__cAppFlagSetting___void_();
        SP::cAppStateManager_cAppFlagSetting * operator*();
        SP::cAppStateManager_cAppFlagSetting * operator->();
        eastl::generic_iterator_SP__cAppStateManager__cAppFlagSetting___void_ operator++(int);
        eastl::generic_iterator_SP__cAppStateManager__cAppFlagSetting___void_ * operator++();
        eastl::generic_iterator_SP__cAppStateManager__cAppFlagSetting___void_ operator--(int);
        eastl::generic_iterator_SP__cAppStateManager__cAppFlagSetting___void_ * operator--();
        SP::cAppStateManager_cAppFlagSetting * operator[](const int *);
        eastl::generic_iterator_SP__cAppStateManager__cAppFlagSetting___void_ * operator+=(const int *);
        eastl::generic_iterator_SP__cAppStateManager__cAppFlagSetting___void_ operator+(const int *);
        eastl::generic_iterator_SP__cAppStateManager__cAppFlagSetting___void_ * operator-=(const int *);
        eastl::generic_iterator_SP__cAppStateManager__cAppFlagSetting___void_ operator-(const int *);
        SP::cAppStateManager_cAppFlagSetting * * base();
    };

    static_assert(sizeof(generic_iterator_SP__cAppStateManager__cAppFlagSetting___void_) == 0x4, "eastl::generic_iterator_SP__cAppStateManager__cAppFlagSetting___void_ size mismatch vs pre-release PDB");
}
