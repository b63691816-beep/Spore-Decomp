#pragma once
#include "cSPUILayoutManager.h"
namespace EA { class AutoRefCount_cSPUILayoutObjectCollection_; }
#include "EA/AutoRefCount_cSPUILayoutObjectCollection_.h"
// Generated from App1.pdb TPI stream - type_index=0x6f4e, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_EA__AutoRefCount_cSPUILayoutObjectCollection__const__cSPUILayoutManager__cObjectCollectionInfo_
    {
    public:
        const EA::AutoRefCount_cSPUILayoutObjectCollection_ first;  // 0x0
        cSPUILayoutManager::cObjectCollectionInfo second;  // 0x4
        pair_EA__AutoRefCount_cSPUILayoutObjectCollection__const__cSPUILayoutManager__cObjectCollectionInfo_(const eastl::pair_EA__AutoRefCount_cSPUILayoutObjectCollection__const__cSPUILayoutManager__cObjectCollectionInfo_ *);
        pair_EA__AutoRefCount_cSPUILayoutObjectCollection__const__cSPUILayoutManager__cObjectCollectionInfo_(const EA::AutoRefCount_cSPUILayoutObjectCollection_ *, const cSPUILayoutManager::cObjectCollectionInfo *);
        pair_EA__AutoRefCount_cSPUILayoutObjectCollection__const__cSPUILayoutManager__cObjectCollectionInfo_();
        ~pair_EA__AutoRefCount_cSPUILayoutObjectCollection__const__cSPUILayoutManager__cObjectCollectionInfo_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_EA__AutoRefCount_cSPUILayoutObjectCollection__const__cSPUILayoutManager__cObjectCollectionInfo_) == 0xc, "eastl::pair_EA__AutoRefCount_cSPUILayoutObjectCollection__const__cSPUILayoutManager__cObjectCollectionInfo_ size mismatch vs pre-release PDB");
}
