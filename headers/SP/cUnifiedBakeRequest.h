#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/cBakeInfo.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/AutoRefCount_SP__cBakeRequest_.h"
#include "EA/AutoRefCount_SP__cJob_.h"
#include "EA/AutoRefCount_SP__cSkinObject_.h"
// Generated from App1.pdb TPI stream - type_index=0x34b1e, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cBakeInfo;
}

namespace SP {
    class cUnifiedBakeRequest
    {
    public:
        EA::AutoRefCount_SP__cBakeRequest_ mBakeRequest;  // 0x0
        EA::AutoRefCount_SP__cSkinObject_ mCreatureSkin;  // 0x4
        EA::AutoRefCount_SP__cJob_ mCreatureJob;  // 0x8
        EA::AutoRefCount_SP__cJob_ mFinalJob;  // 0xc
        EA::AutoRefCount_EA__COM__IUnknown32_ mAttachment;  // 0x10
        EA::ResourceMan::Key mKey;  // 0x14
        SP::cBakeInfo mBakeInfo;  // 0x20
        ~cUnifiedBakeRequest();
        cUnifiedBakeRequest(const SP::cUnifiedBakeRequest *);
        cUnifiedBakeRequest();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cUnifiedBakeRequest) == 0x28, "SP::cUnifiedBakeRequest size mismatch vs pre-release PDB");
}
