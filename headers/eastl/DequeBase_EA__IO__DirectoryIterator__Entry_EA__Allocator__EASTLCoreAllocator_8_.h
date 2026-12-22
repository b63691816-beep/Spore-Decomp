#pragma once
#include "EA/IO/DirectoryIterator_Entry.h"
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "eastl/DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO___9bc67ad6.h"
// Generated from App1.pdb TPI stream - type_index=0x2bc95, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class EASTLCoreAllocator;
    }
}

namespace eastl {
    class DequeBase_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_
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
        EA::IO::DirectoryIterator_Entry * * mpPtrArray;  // 0x0
        unsigned int mnPtrArraySize;  // 0x4
        eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO__DirectoryIterator__Entry___8_ mItBegin;  // 0x8
        eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO__DirectoryIterator__Entry___8_ mItEnd;  // 0x18
        EA::Allocator::EASTLCoreAllocator mAllocator;  // 0x28
    public:
        DequeBase_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_(const eastl::DequeBase_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_ *);
        DequeBase_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_(unsigned int, const EA::Allocator::EASTLCoreAllocator *);
        DequeBase_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_(const EA::Allocator::EASTLCoreAllocator *);
        ~DequeBase_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_();
        EA::Allocator::EASTLCoreAllocator * get_allocator();
        void set_allocator(const EA::Allocator::EASTLCoreAllocator *);
    protected:
        EA::IO::DirectoryIterator_Entry * DoAllocateSubarray();
        void DoFreeSubarray(EA::IO::DirectoryIterator_Entry *);
        void DoFreeSubarrays(EA::IO::DirectoryIterator_Entry * *, EA::IO::DirectoryIterator_Entry * *);
        EA::IO::DirectoryIterator_Entry * * DoAllocatePtrArray(unsigned int);
        void DoFreePtrArray(EA::IO::DirectoryIterator_Entry * *, unsigned int);
        eastl::DequeIterator_EA__IO__DirectoryIterator__Entry_EA__IO__DirectoryIterator__Entry___EA__IO__DirectoryIterator__Entry___8_ DoReallocSubarray(unsigned int, eastl::DequeBase_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_::Side);
        void DoReallocPtrArray(unsigned int, eastl::DequeBase_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_::Side);
        void DoInit(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(DequeBase_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_) == 0x34, "eastl::DequeBase_EA__IO__DirectoryIterator__Entry_EA__Allocator__EASTLCoreAllocator_8_ size mismatch vs pre-release PDB");
}
