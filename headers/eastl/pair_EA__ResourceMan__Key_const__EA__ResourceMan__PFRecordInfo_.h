#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/PFRecordInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x3cca, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace EA {
    namespace ResourceMan {
        class PFRecordInfo;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__EA__ResourceMan__PFRecordInfo_
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        EA::ResourceMan::PFRecordInfo second;  // 0xc
        pair_EA__ResourceMan__Key_const__EA__ResourceMan__PFRecordInfo_(const EA::ResourceMan::Key *, const EA::ResourceMan::PFRecordInfo *);
        pair_EA__ResourceMan__Key_const__EA__ResourceMan__PFRecordInfo_();
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__EA__ResourceMan__PFRecordInfo_) == 0x1c, "eastl::pair_EA__ResourceMan__Key_const__EA__ResourceMan__PFRecordInfo_ size mismatch vs pre-release PDB");
}
