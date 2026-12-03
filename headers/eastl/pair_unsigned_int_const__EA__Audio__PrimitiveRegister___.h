#pragma once
// Generated from App1.pdb TPI stream - type_index=0xaf33, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class PrimitiveRegister;
    }
}

namespace eastl {
    class pair_unsigned_int_const__EA__Audio__PrimitiveRegister___
    {
    public:
        const unsigned int first;  // 0x0
        EA::Audio::PrimitiveRegister * second;  // 0x4
        pair_unsigned_int_const__EA__Audio__PrimitiveRegister___(const unsigned int *, EA::Audio::PrimitiveRegister * *);
        pair_unsigned_int_const__EA__Audio__PrimitiveRegister___();
    };

    static_assert(sizeof(pair_unsigned_int_const__EA__Audio__PrimitiveRegister___) == 0x8, "eastl::pair_unsigned_int_const__EA__Audio__PrimitiveRegister___ size mismatch vs pre-release PDB");
}
