#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/RecordInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x46cf, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace EA {
    namespace ResourceMan {
        class RecordInfo;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__EA__ResourceMan__RecordInfo_
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        EA::ResourceMan::RecordInfo second;  // 0xc
        pair_EA__ResourceMan__Key_const__EA__ResourceMan__RecordInfo_(const EA::ResourceMan::Key *, const EA::ResourceMan::RecordInfo *);
        pair_EA__ResourceMan__Key_const__EA__ResourceMan__RecordInfo_();
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__EA__ResourceMan__RecordInfo_) == 0x1c, "eastl::pair_EA__ResourceMan__Key_const__EA__ResourceMan__RecordInfo_ size mismatch vs pre-release PDB");
}
