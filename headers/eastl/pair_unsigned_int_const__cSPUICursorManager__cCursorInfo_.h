#pragma once
#include "cSPUICursorManager.h"
// Generated from App1.pdb TPI stream - type_index=0x13938, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_unsigned_int_const__cSPUICursorManager__cCursorInfo_
    {
    public:
        const unsigned int first;  // 0x0
        cSPUICursorManager::cCursorInfo second;  // 0x4
        pair_unsigned_int_const__cSPUICursorManager__cCursorInfo_(const eastl::pair_unsigned_int_const__cSPUICursorManager__cCursorInfo_ *);
        pair_unsigned_int_const__cSPUICursorManager__cCursorInfo_(const unsigned int *, const cSPUICursorManager::cCursorInfo *);
        pair_unsigned_int_const__cSPUICursorManager__cCursorInfo_();
        ~pair_unsigned_int_const__cSPUICursorManager__cCursorInfo_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__cSPUICursorManager__cCursorInfo_) == 0x24, "eastl::pair_unsigned_int_const__cSPUICursorManager__cCursorInfo_ size mismatch vs pre-release PDB");
}
