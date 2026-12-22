#pragma once
#include "EA/ResourceMan/Key.h"
namespace EA { class AutoRefCount_SP__cAsyncResourceRequest_; }
#include "EA/AutoRefCount_SP__cAsyncResourceRequest_.h"
// Generated from App1.pdb TPI stream - type_index=0x19c4e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cAsyncResourceRequest___
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        EA::AutoRefCount_SP__cAsyncResourceRequest_ second;  // 0xc
        pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cAsyncResourceRequest___(const eastl::pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cAsyncResourceRequest___ *);
        pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cAsyncResourceRequest___(const EA::ResourceMan::Key *, const EA::AutoRefCount_SP__cAsyncResourceRequest_ *);
        pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cAsyncResourceRequest___();
        ~pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cAsyncResourceRequest___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cAsyncResourceRequest___) == 0x10, "eastl::pair_EA__ResourceMan__Key_const__EA__AutoRefCount_SP__cAsyncResourceRequest___ size mismatch vs pre-release PDB");
}
