#pragma once
// Generated from App1.pdb TPI stream - type_index=0xade2, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class IMixable;
    }
}

namespace eastl {
    class pair_unsigned_int_const__EA__Audio__IMixable___
    {
    public:
        const unsigned int first;  // 0x0
        EA::Audio::IMixable * second;  // 0x4
        pair_unsigned_int_const__EA__Audio__IMixable___(const unsigned int *, EA::Audio::IMixable * *);
        pair_unsigned_int_const__EA__Audio__IMixable___();
    };

    static_assert(sizeof(pair_unsigned_int_const__EA__Audio__IMixable___) == 0x8, "eastl::pair_unsigned_int_const__EA__Audio__IMixable___ size mismatch vs pre-release PDB");
}
