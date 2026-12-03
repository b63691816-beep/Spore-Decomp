#pragma once
#include "EA/Audio/Subscription.h"
// Generated from App1.pdb TPI stream - type_index=0xb562, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class Subscription;
    }
}

namespace eastl {
    class pair_unsigned_int_const__EA__Audio__Subscription_
    {
    public:
        const unsigned int first;  // 0x0
        EA::Audio::Subscription second;  // 0x4
        pair_unsigned_int_const__EA__Audio__Subscription_(const eastl::pair_unsigned_int_const__EA__Audio__Subscription_ *);
        pair_unsigned_int_const__EA__Audio__Subscription_(const unsigned int *, const EA::Audio::Subscription *);
        pair_unsigned_int_const__EA__Audio__Subscription_();
        ~pair_unsigned_int_const__EA__Audio__Subscription_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__EA__Audio__Subscription_) == 0x24, "eastl::pair_unsigned_int_const__EA__Audio__Subscription_ size mismatch vs pre-release PDB");
}
