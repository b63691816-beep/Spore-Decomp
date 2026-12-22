#pragma once
#include "eastl/allocator.h"
#include "eastl/fixed_pool_base.h"
// Generated from App1.pdb TPI stream - type_index=0x4482, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator;
}

namespace eastl {
    class fixed_pool_with_overflow : public eastl::fixed_pool_base
    {
    public:
        fixed_pool_with_overflow(const eastl::fixed_pool_with_overflow *);
        fixed_pool_with_overflow(void *, unsigned int, unsigned int, unsigned int, unsigned int);
        fixed_pool_with_overflow(void *);
        void init(void *, unsigned int, unsigned int, unsigned int, unsigned int);
        void * allocate();
        void deallocate(void *);
        const char * get_name();
        void set_name(const char *);
    protected:
        eastl::allocator mOverflowAllocator;  // 0x4
        void * mpPoolBegin;  // 0x8
        void * mpPoolEnd;  // 0xc
        unsigned int mnNodeSize;  // 0x10
    public:
        void __dflt_ctor_closure();
    };

    static_assert(sizeof(fixed_pool_with_overflow) == 0x14, "eastl::fixed_pool_with_overflow size mismatch vs pre-release PDB");
}
