#pragma once
#include "eastl/vector_SP__cCellEffectInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5790d, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLevelInfo
    {
    public:
        float mActiveDist;  // 0x0
        float mChildActiveDist;  // 0x4
        float mActiveFacing;  // 0x8
        float mChildActiveFacing;  // 0xc
        eastl::vector_SP__cCellEffectInfo_eastl__sp_vector_allocator_ mEffectInfo;  // 0x10
        cLevelInfo(const SP::cLevelInfo *);
        cLevelInfo();
        ~cLevelInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLevelInfo) == 0x20, "SP::cLevelInfo size mismatch vs pre-release PDB");
}
