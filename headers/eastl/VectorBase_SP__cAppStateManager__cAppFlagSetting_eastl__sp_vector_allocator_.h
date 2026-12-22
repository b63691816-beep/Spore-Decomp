#pragma once
// Note: both eastl/vector_..._cActionMessage_...h and eastl/vector_..._cAppFlagSetting_...h
// self-includes removed - circular (that file itself inherits from THIS VectorBase, or
// transitively re-includes it via the sibling vector wrapper). Only ever needed by-pointer here.
#include "EA/AutoRefCount_SP__MessageBasicRC_5___.h"
#include "SP/cAppStateManager_cActionMessage.h"
#include "SP/cAppStateManager_cAppFlagSetting.h"
#include "eastl/sp_vector_allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x9102, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator;
}

namespace eastl {
    class VectorBase_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        SP::cAppStateManager_cAppFlagSetting * mpBegin;  // 0x0
        SP::cAppStateManager_cAppFlagSetting * mpEnd;  // 0x4
        SP::cAppStateManager_cAppFlagSetting * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_(const eastl::VectorBase_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_ *);
        VectorBase_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        SP::cAppStateManager_cAppFlagSetting * DoAllocate(unsigned int);
        void DoFree(SP::cAppStateManager_cAppFlagSetting *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
