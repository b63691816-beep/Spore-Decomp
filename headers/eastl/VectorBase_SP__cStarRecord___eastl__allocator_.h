#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x2611a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStarRecord;
}
namespace eastl {
    class allocator;
}

namespace eastl {
    class VectorBase_SP__cStarRecord___eastl__allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        SP::cStarRecord * * mpBegin;  // 0x0
        SP::cStarRecord * * mpEnd;  // 0x4
        SP::cStarRecord * * mpCapacity;  // 0x8
        eastl::allocator mAllocator;  // 0xc
    public:
        VectorBase_SP__cStarRecord___eastl__allocator_(const eastl::VectorBase_SP__cStarRecord___eastl__allocator_ *);
        VectorBase_SP__cStarRecord___eastl__allocator_(unsigned int, const eastl::allocator *);
        VectorBase_SP__cStarRecord___eastl__allocator_(const eastl::allocator *);
        ~VectorBase_SP__cStarRecord___eastl__allocator_();
        eastl::allocator * get_allocator();
        void set_allocator(const eastl::allocator *);
    protected:
        SP::cStarRecord * * DoAllocate(unsigned int);
        void DoFree(SP::cStarRecord * *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_SP__cStarRecord___eastl__allocator_) == 0x10, "eastl::VectorBase_SP__cStarRecord___eastl__allocator_ size mismatch vs pre-release PDB");
}
