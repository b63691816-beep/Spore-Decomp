#pragma once
// Extracted from SP::cGraphicsResourceFactory::cArenaLoadState (nested
// class) - same circular-include reason as
// cGraphicsResourceFactory_cRasterLoadState.h. See
// SP/cGraphicsResourceFactory.h for the `using` alias.
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
#include "EA/AutoRefCount_SP__cArenaResource_.h"
#include "EA/AutoRefCount_SP__cIRwResource_.h"

namespace SP {
    class cGraphicsResourceFactory_cArenaLoadState
    {
    public:
        unsigned int mRecordSize;  // 0x0
        EA::AutoRefCount_SP__cArenaResource_ mArenaResource;  // 0x4
        EA::AutoRefCount_SP__cIRwResource_ mRwAllocator;  // 0x8
        cGraphicsResourceFactory_cArenaLoadState(const SP::cGraphicsResourceFactory_cArenaLoadState *);
        cGraphicsResourceFactory_cArenaLoadState();
        ~cGraphicsResourceFactory_cArenaLoadState();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
