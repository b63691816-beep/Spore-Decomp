#pragma once
#include "EA/ResourceMan/Key.h"
namespace eastl { class pair_int_EA__ResourceMan__Key_; }
#include "eastl/pair_int_EA__ResourceMan__Key_.h"
// Generated from App1.pdb TPI stream - type_index=0x310f2, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_int_const__EA__ResourceMan__Key_
    {
    public:
        const int first;  // 0x0
        EA::ResourceMan::Key second;  // 0x4
        pair_int_const__EA__ResourceMan__Key_(const eastl::pair_int_EA__ResourceMan__Key_ *);
        pair_int_const__EA__ResourceMan__Key_(const int *, const EA::ResourceMan::Key *);
        pair_int_const__EA__ResourceMan__Key_();
    };

    static_assert(sizeof(pair_int_const__EA__ResourceMan__Key_) == 0x10, "eastl::pair_int_const__EA__ResourceMan__Key_ size mismatch vs pre-release PDB");
}
