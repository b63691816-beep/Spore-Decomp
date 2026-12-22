#pragma once
#include "EA/Internet/HTTPDataSourceDirectory_DirectoryEntry.h"
#include "eastl/allocator.h"
#include "eastl/DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPData_80a6ae19.h"
// Generated from App1.pdb TPI stream - type_index=0x4cc73, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}

namespace eastl {
    class DequeBase_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_
    {
        enum Side {
            kSideFront = 0,
            kSideBack = 1,
        };

    public:
        static const unsigned int kMinPtrArraySize;  // static const/member (value not captured)
        static const unsigned int kSubarraySize;  // static const/member (value not captured)
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int kNodeSize;  // static const/member (value not captured)
    protected:
        EA::Internet::HTTPDataSourceDirectory_DirectoryEntry * * mpPtrArray;  // 0x0
        unsigned int mnPtrArraySize;  // 0x4
        eastl::DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___4_ mItBegin;  // 0x8
        eastl::DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___4_ mItEnd;  // 0x18
        eastl::allocator mAllocator;  // 0x28
    public:
        DequeBase_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_(const eastl::DequeBase_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_ *);
        DequeBase_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_(unsigned int, const eastl::allocator *);
        DequeBase_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_(const eastl::allocator *);
        ~DequeBase_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        EA::Internet::HTTPDataSourceDirectory_DirectoryEntry * DoAllocateSubarray();
        void DoFreeSubarray(EA::Internet::HTTPDataSourceDirectory_DirectoryEntry *);
        void DoFreeSubarrays(EA::Internet::HTTPDataSourceDirectory_DirectoryEntry * *, EA::Internet::HTTPDataSourceDirectory_DirectoryEntry * *);
        EA::Internet::HTTPDataSourceDirectory_DirectoryEntry * * DoAllocatePtrArray(unsigned int);
        void DoFreePtrArray(EA::Internet::HTTPDataSourceDirectory_DirectoryEntry * *, unsigned int);
        eastl::DequeIterator_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___EA__Internet__HTTPDataSourceDirectory__DirectoryEntry___4_ DoReallocSubarray(unsigned int, eastl::DequeBase_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_::Side);
        void DoReallocPtrArray(unsigned int, eastl::DequeBase_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_::Side);
        void DoInit(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(DequeBase_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_) == 0x2c, "eastl::DequeBase_EA__Internet__HTTPDataSourceDirectory__DirectoryEntry_eastl__allocator_4_ size mismatch vs pre-release PDB");
}
