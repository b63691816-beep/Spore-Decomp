#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3f560, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class cIClassifier;
    }
}

namespace eastl {
    class pair_unsigned_int_SP__Traits__cIClassifier___
    {
    public:
        unsigned int first;  // 0x0
        SP::Traits::cIClassifier * second;  // 0x4
        pair_unsigned_int_SP__Traits__cIClassifier___(const eastl::pair_unsigned_int_SP__Traits__cIClassifier___ *);
        pair_unsigned_int_SP__Traits__cIClassifier___(const unsigned int *, SP::Traits::cIClassifier * *);
        pair_unsigned_int_SP__Traits__cIClassifier___();
    };

    static_assert(sizeof(pair_unsigned_int_SP__Traits__cIClassifier___) == 0x8, "eastl::pair_unsigned_int_SP__Traits__cIClassifier___ size mismatch vs pre-release PDB");
}
