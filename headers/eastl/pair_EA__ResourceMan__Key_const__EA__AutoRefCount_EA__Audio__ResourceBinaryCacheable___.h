#pragma once
#include "EA/ResourceMan/Key.h"
namespace EA { class AutoRefCount_EA__Audio__ResourceBinaryCacheable_; }
#include "EA/AutoRefCount_EA__Audio__ResourceBinaryCacheable_.h"
// Generated from App1.pdb TPI stream - type_index=0xb0ce, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable___
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        EA::AutoRefCount_EA__Audio__ResourceBinaryCacheable_ second;  // 0xc
        pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable___(const eastl::pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable___ *);
        pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable___(const EA::ResourceMan::Key *, const EA::AutoRefCount_EA__Audio__ResourceBinaryCacheable_ *);
        pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable___();
        ~pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable___) == 0x10, "eastl::pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__Audio__ResourceBinaryCacheable___ size mismatch vs pre-release PDB");
}
