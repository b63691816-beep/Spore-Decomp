#pragma once
#include "SP/Thumbnail/cImportExport_AssetGUID.h"
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0xfc27, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key_
    {
    public:
        const SP::Thumbnail::cImportExport_AssetGUID first;  // 0x0
        EA::ResourceMan::Key second;  // 0xc
        pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key_(const eastl::pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key_ *);
        pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key_(const SP::Thumbnail::cImportExport_AssetGUID *, const EA::ResourceMan::Key *);
        pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key_();
    };

    static_assert(sizeof(pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key_) == 0x18, "eastl::pair_SP__Thumbnail__cImportExport__AssetGUID_const__EA__ResourceMan__Key_ size mismatch vs pre-release PDB");
}
