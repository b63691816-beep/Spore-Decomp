#pragma once
#include "SP/Thumbnail/cImportExport_AssetGUID.h"
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0xfcc4, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__SP__Thumbnail__cImportExport__AssetGUID_
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        SP::Thumbnail::cImportExport_AssetGUID second;  // 0xc
        pair_EA__ResourceMan__Key_const__SP__Thumbnail__cImportExport__AssetGUID_(const eastl::pair_EA__ResourceMan__Key_const__SP__Thumbnail__cImportExport__AssetGUID_ *);
        pair_EA__ResourceMan__Key_const__SP__Thumbnail__cImportExport__AssetGUID_(const EA::ResourceMan::Key *, const SP::Thumbnail::cImportExport_AssetGUID *);
        pair_EA__ResourceMan__Key_const__SP__Thumbnail__cImportExport__AssetGUID_();
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__SP__Thumbnail__cImportExport__AssetGUID_) == 0x18, "eastl::pair_EA__ResourceMan__Key_const__SP__Thumbnail__cImportExport__AssetGUID_ size mismatch vs pre-release PDB");
}
