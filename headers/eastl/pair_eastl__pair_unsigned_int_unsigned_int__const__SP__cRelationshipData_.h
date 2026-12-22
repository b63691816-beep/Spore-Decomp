#pragma once
#include "SP/cRelationshipData.h"
namespace eastl { class pair_unsigned_int_unsigned_int_; }
#include "eastl/pair_unsigned_int_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0xe597, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRelationshipData;
}

namespace eastl {
    class pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cRelationshipData_
    {
    public:
        const eastl::pair_unsigned_int_unsigned_int_ first;  // 0x0
        SP::cRelationshipData second;  // 0x8
        pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cRelationshipData_(const eastl::pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cRelationshipData_ *);
        pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cRelationshipData_(const eastl::pair_unsigned_int_unsigned_int_ *, const SP::cRelationshipData *);
        pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cRelationshipData_();
        ~pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cRelationshipData_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cRelationshipData_) == 0x2c, "eastl::pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cRelationshipData_ size mismatch vs pre-release PDB");
}
