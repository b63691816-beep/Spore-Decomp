#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4716, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_pool_base
    {
    public:
        class Link
        {
        public:
            eastl::fixed_pool_base::Link * mpNext;  // 0x0
        };
        fixed_pool_base(void *);
        void init(void *, unsigned int, unsigned int, unsigned int, unsigned int);
        unsigned int peak_size();
        eastl::fixed_pool_base::Link * mpHead;  // 0x0
        void __dflt_ctor_closure();
    };

    static_assert(sizeof(fixed_pool_base) == 0x4, "eastl::fixed_pool_base size mismatch vs pre-release PDB");
}
