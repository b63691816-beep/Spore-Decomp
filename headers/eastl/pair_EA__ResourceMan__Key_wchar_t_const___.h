#pragma once
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x3dc1a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_wchar_t_const___
    {
    public:
        EA::ResourceMan::Key first;  // 0x0
        const wchar_t * second;  // 0xc
        pair_EA__ResourceMan__Key_wchar_t_const___(const eastl::pair_EA__ResourceMan__Key_wchar_t_const___ *);
        pair_EA__ResourceMan__Key_wchar_t_const___(const EA::ResourceMan::Key *, const wchar_t * *);
        pair_EA__ResourceMan__Key_wchar_t_const___();
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_wchar_t_const___) == 0x10, "eastl::pair_EA__ResourceMan__Key_wchar_t_const___ size mismatch vs pre-release PDB");
}
