#pragma once
#include "EA/ResourceMan/Key.h"
namespace EA { class AutoRefCount_SP__cSPAssetData_; }
#include "EA/AutoRefCount_SP__cSPAssetData_.h"
// Generated from App1.pdb TPI stream - type_index=0x1a066, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cSPAssetData___
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        EA::AutoRefCount_SP__cSPAssetData_ second;  // 0xc
        pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cSPAssetData___(const eastl::pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cSPAssetData___ *);
        pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cSPAssetData___(const EA::ResourceMan::Key *, const EA::AutoRefCount_SP__cSPAssetData_ *);
        pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cSPAssetData___();
        ~pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cSPAssetData___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cSPAssetData___) == 0x10, "eastl::pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cSPAssetData___ size mismatch vs pre-release PDB");
}
