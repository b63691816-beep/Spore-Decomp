#pragma once
namespace EA { class AutoRefCount_SP__cMaterialInfo_; }
#include "EA/AutoRefCount_SP__cMaterialInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x35d8a, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_int_EA__AutoRefCount_SP__cMaterialInfo___
    {
    public:
        int first;  // 0x0
        EA::AutoRefCount_SP__cMaterialInfo_ second;  // 0x4
        pair_int_EA__AutoRefCount_SP__cMaterialInfo___(const eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ *);
        pair_int_EA__AutoRefCount_SP__cMaterialInfo___(const int *, const EA::AutoRefCount_SP__cMaterialInfo_ *);
        pair_int_EA__AutoRefCount_SP__cMaterialInfo___();
        ~pair_int_EA__AutoRefCount_SP__cMaterialInfo___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_int_EA__AutoRefCount_SP__cMaterialInfo___) == 0x8, "eastl::pair_int_EA__AutoRefCount_SP__cMaterialInfo___ size mismatch vs pre-release PDB");
}
