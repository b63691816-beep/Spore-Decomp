#pragma once
#include "EA/UTFWinExtras/cXHTMLFrameSet_JobEntry.h"
#include "eastl/allocator.h"
#include "eastl/DequeIterator_EA__UTFWinExtras__cXHTMLFrameSet__JobEntry_EA__UTFWinExtras__cXHTMLFrameSet__0f41de44.h"
// Generated from App1.pdb TPI stream - type_index=0x56d3d, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}

namespace eastl {
    class DequeBase_EA__UTFWinExtras__cXHTMLFrameSet__JobEntry_eastl__allocator_16_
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
        EA::UTFWinExtras::cXHTMLFrameSet_JobEntry * * mpPtrArray;  // 0x0
        unsigned int mnPtrArraySize;  // 0x4
        eastl::DequeIterator_EA__UTFWinExtras__cXHTMLFrameSet__JobEntry_EA__UTFWinExtras__cXHTMLFrameSet__JobEntry___EA__UTFWinExtras__cXHTMLFrameSet__JobEntry___16_ mItBegin;  // 0x8
        eastl::DequeIterator_EA__UTFWinExtras__cXHTMLFrameSet__JobEntry_EA__UTFWinExtras__cXHTMLFrameSet__JobEntry___EA__UTFWinExtras__cXHTMLFrameSet__JobEntry___16_ mItEnd;  // 0x18
        eastl::allocator mAllocator;  // 0x28
    public:
        DequeBase_EA__UTFWinExtras__cXHTMLFrameSet__JobEntry_eastl__allocator_16_(const eastl::DequeBase_EA__UTFWinExtras__cXHTMLFrameSet__JobEntry_eastl__allocator_16_ *);
        DequeBase_EA__UTFWinExtras__cXHTMLFrameSet__JobEntry_eastl__allocator_16_(unsigned int, const eastl::allocator *);
        DequeBase_EA__UTFWinExtras__cXHTMLFrameSet__JobEntry_eastl__allocator_16_(const eastl::allocator *);
        ~DequeBase_EA__UTFWinExtras__cXHTMLFrameSet__JobEntry_eastl__allocator_16_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        EA::UTFWinExtras::cXHTMLFrameSet_JobEntry * DoAllocateSubarray();
        void DoFreeSubarray(EA::UTFWinExtras::cXHTMLFrameSet_JobEntry *);
        void DoFreeSubarrays(EA::UTFWinExtras::cXHTMLFrameSet_JobEntry * *, EA::UTFWinExtras::cXHTMLFrameSet_JobEntry * *);
        EA::UTFWinExtras::cXHTMLFrameSet_JobEntry * * DoAllocatePtrArray(unsigned int);
        void DoFreePtrArray(EA::UTFWinExtras::cXHTMLFrameSet_JobEntry * *, unsigned int);
        eastl::DequeIterator_EA__UTFWinExtras__cXHTMLFrameSet__JobEntry_EA__UTFWinExtras__cXHTMLFrameSet__JobEntry___EA__UTFWinExtras__cXHTMLFrameSet__JobEntry___16_ DoReallocSubarray(unsigned int, eastl::DequeBase_EA__UTFWinExtras__cXHTMLFrameSet__JobEntry_eastl__allocator_16_::Side);
        void DoReallocPtrArray(unsigned int, eastl::DequeBase_EA__UTFWinExtras__cXHTMLFrameSet__JobEntry_eastl__allocator_16_::Side);
        void DoInit(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(DequeBase_EA__UTFWinExtras__cXHTMLFrameSet__JobEntry_eastl__allocator_16_) == 0x2c, "eastl::DequeBase_EA__UTFWinExtras__cXHTMLFrameSet__JobEntry_eastl__allocator_16_ size mismatch vs pre-release PDB");
}
