#pragma once
#include "EA/COM/AutoRefCount_EA__UTFWin__Image_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
#include "SP/cSPUIFeedEdit_AssetInfo.h"
#include "eastl/sp_vector_allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x40505, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator;
}

namespace eastl {
    class VectorBase_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        SP::cSPUIFeedEdit_AssetInfo * mpBegin;  // 0x0
        SP::cSPUIFeedEdit_AssetInfo * mpEnd;  // 0x4
        SP::cSPUIFeedEdit_AssetInfo * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_(const eastl::VectorBase_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_ *);
        VectorBase_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        SP::cSPUIFeedEdit_AssetInfo * DoAllocate(unsigned int);
        void DoFree(SP::cSPUIFeedEdit_AssetInfo *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
