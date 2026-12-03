#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x4a67a, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}

namespace eastl {
    class fixed_vector_allocator_176_256_16_0_1_
    {
    public:
        static const unsigned int kNodeSize;  // static const/member (value not captured)
        static const unsigned int kNodeCount;  // static const/member (value not captured)
        static const unsigned int kNodesSize;  // static const/member (value not captured)
        static const unsigned int kBufferSize;  // static const/member (value not captured)
        static const unsigned int kNodeAlignment;  // static const/member (value not captured)
        static const unsigned int kNodeAlignmentOffset;  // static const/member (value not captured)
    protected:
        eastl::allocator mOverflowAllocator;  // 0x0
        void * mpPoolBegin;  // 0x4
    public:
        fixed_vector_allocator_176_256_16_0_1_(const eastl::fixed_vector_allocator_176_256_16_0_1_ *);
        fixed_vector_allocator_176_256_16_0_1_(void *);
        void * allocate(unsigned int, unsigned int, unsigned int, int);
        void * allocate(unsigned int, int);
        void deallocate(void *, unsigned int);
        const char * get_name();
        void set_name(const char *);
    };

    static_assert(sizeof(fixed_vector_allocator_176_256_16_0_1_) == 0x8, "eastl::fixed_vector_allocator_176_256_16_0_1_ size mismatch vs pre-release PDB");
}
