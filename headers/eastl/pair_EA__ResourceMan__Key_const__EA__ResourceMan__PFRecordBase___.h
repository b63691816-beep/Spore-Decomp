#pragma once
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x44ac, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace EA {
    namespace ResourceMan {
        class PFRecordBase;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__EA__ResourceMan__PFRecordBase___
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        EA::ResourceMan::PFRecordBase * second;  // 0xc
        pair_EA__ResourceMan__Key_const__EA__ResourceMan__PFRecordBase___(const EA::ResourceMan::Key *, EA::ResourceMan::PFRecordBase * *);
        pair_EA__ResourceMan__Key_const__EA__ResourceMan__PFRecordBase___();
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__EA__ResourceMan__PFRecordBase___) == 0x10, "eastl::pair_EA__ResourceMan__Key_const__EA__ResourceMan__PFRecordBase___ size mismatch vs pre-release PDB");
}
