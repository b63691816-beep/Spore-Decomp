#pragma once
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x3dbb7, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_wchar_t_const___EA__ResourceMan__Key_
    {
    public:
        const wchar_t * first;  // 0x0
        EA::ResourceMan::Key second;  // 0x4
        pair_wchar_t_const___EA__ResourceMan__Key_(const eastl::pair_wchar_t_const___EA__ResourceMan__Key_ *);
        pair_wchar_t_const___EA__ResourceMan__Key_(const wchar_t * *, const EA::ResourceMan::Key *);
        pair_wchar_t_const___EA__ResourceMan__Key_();
    };

    static_assert(sizeof(pair_wchar_t_const___EA__ResourceMan__Key_) == 0x10, "eastl::pair_wchar_t_const___EA__ResourceMan__Key_ size mismatch vs pre-release PDB");
}
