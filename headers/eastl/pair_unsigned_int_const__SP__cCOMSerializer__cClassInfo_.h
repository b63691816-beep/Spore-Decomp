#pragma once
#include "EA/AutoRefCount_SP__cISerializableObject_.h"
#include "SP/cCOMSerializer_cClassInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x27536, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_unsigned_int_const__SP__cCOMSerializer__cClassInfo_
    {
    public:
        const unsigned int first;  // 0x0
        SP::cCOMSerializer_cClassInfo second;  // 0x4
        pair_unsigned_int_const__SP__cCOMSerializer__cClassInfo_(const eastl::pair_unsigned_int_const__SP__cCOMSerializer__cClassInfo_ *);
        pair_unsigned_int_const__SP__cCOMSerializer__cClassInfo_(const unsigned int *, const SP::cCOMSerializer_cClassInfo *);
        pair_unsigned_int_const__SP__cCOMSerializer__cClassInfo_();
        ~pair_unsigned_int_const__SP__cCOMSerializer__cClassInfo_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__SP__cCOMSerializer__cClassInfo_) == 0x28, "eastl::pair_unsigned_int_const__SP__cCOMSerializer__cClassInfo_ size mismatch vs pre-release PDB");
}
