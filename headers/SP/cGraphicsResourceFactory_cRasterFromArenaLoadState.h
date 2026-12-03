#pragma once
// Extracted from SP::cGraphicsResourceFactory::cRasterFromArenaLoadState
// (nested class) - same circular-include reason as
// cGraphicsResourceFactory_cRasterLoadState.h. See
// SP/cGraphicsResourceFactory.h for the `using` alias.
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
#include "EA/AutoRefCount_EA__ResourceMan__IAsyncRequest_.h"
#include "EA/AutoRefCount_EA__ResourceMan__Resource_.h"

namespace SP {
    class cGraphicsResourceFactory_cRasterFromArenaLoadState
    {
    public:
        EA::AutoRefCount_EA__ResourceMan__IAsyncRequest_ mReq;  // 0x0
        EA::AutoRefCount_EA__ResourceMan__Resource_ mRsrc;  // 0x4
        cGraphicsResourceFactory_cRasterFromArenaLoadState(const SP::cGraphicsResourceFactory_cRasterFromArenaLoadState *);
        cGraphicsResourceFactory_cRasterFromArenaLoadState();
        ~cGraphicsResourceFactory_cRasterFromArenaLoadState();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
