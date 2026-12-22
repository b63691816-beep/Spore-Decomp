#pragma once
#include "EA/UTFWinTools/ISerAutoUpdate.h"
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x3b94, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__EA__UTFWinTools__ISerAutoUpdate__IListener___
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        EA::UTFWinTools::ISerAutoUpdate::IListener * second;  // 0xc
        pair_EA__ResourceMan__Key_const__EA__UTFWinTools__ISerAutoUpdate__IListener___(const EA::ResourceMan::Key *, EA::UTFWinTools::ISerAutoUpdate::IListener * *);
        pair_EA__ResourceMan__Key_const__EA__UTFWinTools__ISerAutoUpdate__IListener___();
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__EA__UTFWinTools__ISerAutoUpdate__IListener___) == 0x10, "eastl::pair_EA__ResourceMan__Key_const__EA__UTFWinTools__ISerAutoUpdate__IListener___ size mismatch vs pre-release PDB");
}
