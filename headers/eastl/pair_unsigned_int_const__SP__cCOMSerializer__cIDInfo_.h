#pragma once
#include "EA/AutoRefCount_SP__cISerializableObject_.h"
#include "SP/cCOMSerializer_cIDInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x274b9, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_unsigned_int_const__SP__cCOMSerializer__cIDInfo_
    {
    public:
        const unsigned int first;  // 0x0
        SP::cCOMSerializer_cIDInfo second;  // 0x4
        pair_unsigned_int_const__SP__cCOMSerializer__cIDInfo_(const eastl::pair_unsigned_int_const__SP__cCOMSerializer__cIDInfo_ *);
        pair_unsigned_int_const__SP__cCOMSerializer__cIDInfo_(const unsigned int *, const SP::cCOMSerializer_cIDInfo *);
        pair_unsigned_int_const__SP__cCOMSerializer__cIDInfo_();
        ~pair_unsigned_int_const__SP__cCOMSerializer__cIDInfo_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__SP__cCOMSerializer__cIDInfo_) == 0x8, "eastl::pair_unsigned_int_const__SP__cCOMSerializer__cIDInfo_ size mismatch vs pre-release PDB");
}
