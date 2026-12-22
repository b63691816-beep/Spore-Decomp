#pragma once
#include "eastl/allocator.h"
#include "eastl/DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBr_2284ff2a.h"
// Generated from App1.pdb TPI stream - type_index=0x3925b, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}
namespace nSPSkinner {
    class cPaintBrushHit;
}

namespace eastl {
    class DequeBase_nSPSkinner__cPaintBrushHit_eastl__allocator_4_
    {
    public:
        enum Side {
            kSideFront = 0,
            kSideBack = 1,
        };
        static const unsigned int kMinPtrArraySize;  // static const/member (value not captured)
        static const unsigned int kSubarraySize;  // static const/member (value not captured)
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kNodeSize;  // static const/member (value not captured)
    protected:
        nSPSkinner::cPaintBrushHit * * mpPtrArray;  // 0x0
        unsigned int mnPtrArraySize;  // 0x4
        eastl::DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBrushHit___4_ mItBegin;  // 0x8
        eastl::DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBrushHit___4_ mItEnd;  // 0x18
        eastl::allocator mAllocator;  // 0x28
    public:
        DequeBase_nSPSkinner__cPaintBrushHit_eastl__allocator_4_(const eastl::DequeBase_nSPSkinner__cPaintBrushHit_eastl__allocator_4_ *);
        DequeBase_nSPSkinner__cPaintBrushHit_eastl__allocator_4_(unsigned int, const eastl::allocator *);
        DequeBase_nSPSkinner__cPaintBrushHit_eastl__allocator_4_(const eastl::allocator *);
        ~DequeBase_nSPSkinner__cPaintBrushHit_eastl__allocator_4_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        nSPSkinner::cPaintBrushHit * DoAllocateSubarray();
        void DoFreeSubarray(nSPSkinner::cPaintBrushHit *);
        void DoFreeSubarrays(nSPSkinner::cPaintBrushHit * *, nSPSkinner::cPaintBrushHit * *);
        nSPSkinner::cPaintBrushHit * * DoAllocatePtrArray(unsigned int);
        void DoFreePtrArray(nSPSkinner::cPaintBrushHit * *, unsigned int);
        eastl::DequeIterator_nSPSkinner__cPaintBrushHit_nSPSkinner__cPaintBrushHit___nSPSkinner__cPaintBrushHit___4_ DoReallocSubarray(unsigned int, eastl::DequeBase_nSPSkinner__cPaintBrushHit_eastl__allocator_4_::Side);
        void DoReallocPtrArray(unsigned int, eastl::DequeBase_nSPSkinner__cPaintBrushHit_eastl__allocator_4_::Side);
        void DoInit(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(DequeBase_nSPSkinner__cPaintBrushHit_eastl__allocator_4_) == 0x2c, "eastl::DequeBase_nSPSkinner__cPaintBrushHit_eastl__allocator_4_ size mismatch vs pre-release PDB");
}
