#pragma once
namespace EA { class AutoRefCount_SP__cEmpire_; }
#include "EA/AutoRefCount_SP__cEmpire_.h"
// Generated from App1.pdb TPI stream - type_index=0xe0db, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire___
    {
    public:
        const unsigned int first;  // 0x0
        EA::AutoRefCount_SP__cEmpire_ second;  // 0x4
        pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire___(const eastl::pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire___ *);
        pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire___(const unsigned int *, const EA::AutoRefCount_SP__cEmpire_ *);
        pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire___();
        ~pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire___) == 0x8, "eastl::pair_unsigned_int_const__EA__AutoRefCount_SP__cEmpire___ size mismatch vs pre-release PDB");
}
