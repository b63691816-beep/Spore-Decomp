#pragma once
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_SP__cCellInfo_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int_4e4784a4.h"
#include "eastl/hash_unsigned_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2b395, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cGrid
    {
    public:
        float mCellSize;  // 0x0
        float mHalfCellSize;  // 0x4
        float mInvCellSize;  // 0x8
        float mCellRadius;  // 0xc
        cSPVector3 mCentreOrigin;  // 0x10
        eastl::hash_map_unsigned_int_SP__cCellInfo_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mCells;  // 0x1c
        unsigned char * mMask;  // 0x3c
        unsigned char * mChildMask;  // 0x40
        cGrid(const SP::cGrid *);
        cGrid();
        ~cGrid();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGrid) == 0x44, "SP::cGrid size mismatch vs pre-release PDB");
}
