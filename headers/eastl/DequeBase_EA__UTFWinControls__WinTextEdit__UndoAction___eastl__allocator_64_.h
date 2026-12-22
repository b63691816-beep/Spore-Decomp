#pragma once
#include "EA/UTFWinControls/WinTextEdit_UndoAction.h"
#include "eastl/allocator.h"
#include "eastl/DequeIterator_EA__UTFWinControls__WinTextEdit__UndoAction___EA__UTFWinControls__WinTextEdi_0451a253.h"
// Generated from App1.pdb TPI stream - type_index=0x27787, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}

namespace eastl {
    class DequeBase_EA__UTFWinControls__WinTextEdit__UndoAction___eastl__allocator_64_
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
        EA::UTFWinControls::WinTextEdit_UndoAction * * * mpPtrArray;  // 0x0
        unsigned int mnPtrArraySize;  // 0x4
        eastl::DequeIterator_EA__UTFWinControls__WinTextEdit__UndoAction___EA__UTFWinControls__WinTextEdit__UndoAction_____EA__UTFWinControls__WinTextEdit__UndoAction_____64_ mItBegin;  // 0x8
        eastl::DequeIterator_EA__UTFWinControls__WinTextEdit__UndoAction___EA__UTFWinControls__WinTextEdit__UndoAction_____EA__UTFWinControls__WinTextEdit__UndoAction_____64_ mItEnd;  // 0x18
        eastl::allocator mAllocator;  // 0x28
    public:
        DequeBase_EA__UTFWinControls__WinTextEdit__UndoAction___eastl__allocator_64_(const eastl::DequeBase_EA__UTFWinControls__WinTextEdit__UndoAction___eastl__allocator_64_ *);
        DequeBase_EA__UTFWinControls__WinTextEdit__UndoAction___eastl__allocator_64_(unsigned int, const eastl::allocator *);
        DequeBase_EA__UTFWinControls__WinTextEdit__UndoAction___eastl__allocator_64_(const eastl::allocator *);
        ~DequeBase_EA__UTFWinControls__WinTextEdit__UndoAction___eastl__allocator_64_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        EA::UTFWinControls::WinTextEdit_UndoAction * * DoAllocateSubarray();
        void DoFreeSubarray(EA::UTFWinControls::WinTextEdit_UndoAction * *);
        void DoFreeSubarrays(EA::UTFWinControls::WinTextEdit_UndoAction * * *, EA::UTFWinControls::WinTextEdit_UndoAction * * *);
        EA::UTFWinControls::WinTextEdit_UndoAction * * * DoAllocatePtrArray(unsigned int);
        void DoFreePtrArray(EA::UTFWinControls::WinTextEdit_UndoAction * * *, unsigned int);
        eastl::DequeIterator_EA__UTFWinControls__WinTextEdit__UndoAction___EA__UTFWinControls__WinTextEdit__UndoAction_____EA__UTFWinControls__WinTextEdit__UndoAction_____64_ DoReallocSubarray(unsigned int, eastl::DequeBase_EA__UTFWinControls__WinTextEdit__UndoAction___eastl__allocator_64_::Side);
        void DoReallocPtrArray(unsigned int, eastl::DequeBase_EA__UTFWinControls__WinTextEdit__UndoAction___eastl__allocator_64_::Side);
        void DoInit(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(DequeBase_EA__UTFWinControls__WinTextEdit__UndoAction___eastl__allocator_64_) == 0x2c, "eastl::DequeBase_EA__UTFWinControls__WinTextEdit__UndoAction___eastl__allocator_64_ size mismatch vs pre-release PDB");
}
