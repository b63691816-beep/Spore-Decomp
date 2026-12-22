#pragma once
#include "eastl/fixed_pool_base.h"
// Generated from App1.pdb TPI stream - type_index=0x3b17, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_pool : public eastl::fixed_pool_base
    {
    public:
        fixed_pool(void *, unsigned int, unsigned int, unsigned int, unsigned int);
        fixed_pool(void *);
        void * allocate();
        void deallocate(void *);
        const char * get_name();
        void set_name(const char *);
        void __dflt_ctor_closure();
    };

    static_assert(sizeof(fixed_pool) == 0x4, "eastl::fixed_pool size mismatch vs pre-release PDB");
}
