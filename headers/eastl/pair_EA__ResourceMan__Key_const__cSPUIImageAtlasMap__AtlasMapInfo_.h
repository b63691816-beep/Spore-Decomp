#pragma once
#include "EA/ResourceMan/Key.h"
#include "cSPUIImageAtlasMap.h"
// Generated from App1.pdb TPI stream - type_index=0x4e3cd, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo_
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        cSPUIImageAtlasMap::AtlasMapInfo second;  // 0xc
        pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo_(const eastl::pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo_ *);
        pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo_(const EA::ResourceMan::Key *, const cSPUIImageAtlasMap::AtlasMapInfo *);
        pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo_();
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo_) == 0x30, "eastl::pair_EA__ResourceMan__Key_const__cSPUIImageAtlasMap__AtlasMapInfo_ size mismatch vs pre-release PDB");
}
