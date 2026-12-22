#pragma once
#include "EA/ResourceMan/Key.h"
namespace EA { class AutoRefCount_EA__ResourceMan__Database_; }
#include "EA/AutoRefCount_EA__ResourceMan__Database_.h"
// Generated from App1.pdb TPI stream - type_index=0xafc4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__ResourceMan__Database___
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        EA::AutoRefCount_EA__ResourceMan__Database_ second;  // 0xc
        pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__ResourceMan__Database___(const eastl::pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__ResourceMan__Database___ *);
        pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__ResourceMan__Database___(const EA::ResourceMan::Key *, const EA::AutoRefCount_EA__ResourceMan__Database_ *);
        pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__ResourceMan__Database___();
        ~pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__ResourceMan__Database___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__ResourceMan__Database___) == 0x10, "eastl::pair_EA__ResourceMan__Key_const__EA__AutoRefCount_EA__ResourceMan__Database___ size mismatch vs pre-release PDB");
}
