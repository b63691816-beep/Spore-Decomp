#pragma once
#include "EA/AutoRefCount_SP__cStarRecord_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h"
#include "eastl/vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned__7abd32d7.h"
#include "eastl/vector_unsigned_int_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2ba02, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class EmpireStarData
    {
    public:
        eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ stars;  // 0x0
        float travelRadius;  // 0x10
        int personality;  // 0x14
        eastl::vector_set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_unsigned_int_eastl__allocator___ links;  // 0x18
        EmpireStarData(const SP::EmpireStarData *);
        EmpireStarData();
        ~EmpireStarData();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(EmpireStarData) == 0x2c, "SP::EmpireStarData size mismatch vs pre-release PDB");
}
