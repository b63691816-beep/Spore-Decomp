#pragma once
#include "eastl/pair_bool_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4461, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class prime_rehash_policy
    {
    public:
        float mfMaxLoadFactor;  // 0x0
        float mfGrowthFactor;  // 0x4
        unsigned int mnNextResize;  // 0x8
        prime_rehash_policy(float);
        float GetMaxLoadFactor();
        static unsigned int GetPrevBucketCountOnly(unsigned int);
        unsigned int GetPrevBucketCount(unsigned int);
        unsigned int GetNextBucketCount(unsigned int);
        unsigned int GetBucketCount(unsigned int);
        eastl::pair_bool_unsigned_int_ GetRehashRequired(unsigned int, unsigned int, unsigned int);
        void __dflt_ctor_closure();
    };

    static_assert(sizeof(prime_rehash_policy) == 0xc, "eastl::prime_rehash_policy size mismatch vs pre-release PDB");
}
