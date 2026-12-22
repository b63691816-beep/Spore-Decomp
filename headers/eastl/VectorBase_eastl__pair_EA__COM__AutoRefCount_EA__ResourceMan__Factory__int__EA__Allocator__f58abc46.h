#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
namespace eastl { class pair_EA__COM__AutoRefCount_EA__ResourceMan__Factory__int_; }
#include "EA/COM/AutoRefCount_EA__ResourceMan__Factory_.h"
#include "eastl/pair_EA__COM__AutoRefCount_EA__ResourceMan__Factory__int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ab1, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class EASTLCoreAllocator;
    }
}

namespace eastl {
    class VectorBase_eastl__pair_EA__COM__AutoRefCount_EA__ResourceMan__Factory__int__EA__Allocator__EASTLCoreAllocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::pair_EA__COM__AutoRefCount_EA__ResourceMan__Factory__int_ * mpBegin;  // 0x0
        eastl::pair_EA__COM__AutoRefCount_EA__ResourceMan__Factory__int_ * mpEnd;  // 0x4
        eastl::pair_EA__COM__AutoRefCount_EA__ResourceMan__Factory__int_ * mpCapacity;  // 0x8
        EA::Allocator::EASTLCoreAllocator mAllocator;  // 0xc
    public:
        VectorBase_eastl__pair_EA__COM__AutoRefCount_EA__ResourceMan__Factory__int__EA__Allocator__EASTLCoreAllocator_(const eastl::VectorBase_eastl__pair_EA__COM__AutoRefCount_EA__ResourceMan__Factory__int__EA__Allocator__EASTLCoreAllocator_ *);
        VectorBase_eastl__pair_EA__COM__AutoRefCount_EA__ResourceMan__Factory__int__EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Allocator::EASTLCoreAllocator *);
        VectorBase_eastl__pair_EA__COM__AutoRefCount_EA__ResourceMan__Factory__int__EA__Allocator__EASTLCoreAllocator_(const EA::Allocator::EASTLCoreAllocator *);
        ~VectorBase_eastl__pair_EA__COM__AutoRefCount_EA__ResourceMan__Factory__int__EA__Allocator__EASTLCoreAllocator_();
        EA::Allocator::EASTLCoreAllocator * get_allocator();
        void set_allocator(const EA::Allocator::EASTLCoreAllocator *);
    protected:
        eastl::pair_EA__COM__AutoRefCount_EA__ResourceMan__Factory__int_ * DoAllocate(unsigned int);
        void DoFree(eastl::pair_EA__COM__AutoRefCount_EA__ResourceMan__Factory__int_ *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_eastl__pair_EA__COM__AutoRefCount_EA__ResourceMan__Factory__int__EA__Allocator__EASTLCoreAllocator_) == 0x18, "eastl::VectorBase_eastl__pair_EA__COM__AutoRefCount_EA__ResourceMan__Factory__int__EA__Allocator__EASTLCoreAllocator_ size mismatch vs pre-release PDB");
}
