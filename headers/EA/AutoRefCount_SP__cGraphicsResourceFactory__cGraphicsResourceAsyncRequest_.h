#pragma once
#include "SP/cGraphicsResourceFactory.h"
// Generated from App1.pdb TPI stream - type_index=0x4a145, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cGraphicsResourceFactory__cGraphicsResourceAsyncRequest_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGraphicsResourceFactory::cGraphicsResourceAsyncRequest * mpObject;  // 0x0
        AutoRefCount_SP__cGraphicsResourceFactory__cGraphicsResourceAsyncRequest_(SP::cGraphicsResourceFactory::cGraphicsResourceAsyncRequest *, EA::AutoRefCount_SP__cGraphicsResourceFactory__cGraphicsResourceAsyncRequest_::NoAddRef);
        AutoRefCount_SP__cGraphicsResourceFactory__cGraphicsResourceAsyncRequest_(const EA::AutoRefCount_SP__cGraphicsResourceFactory__cGraphicsResourceAsyncRequest_ *);
        AutoRefCount_SP__cGraphicsResourceFactory__cGraphicsResourceAsyncRequest_(SP::cGraphicsResourceFactory::cGraphicsResourceAsyncRequest *);
        AutoRefCount_SP__cGraphicsResourceFactory__cGraphicsResourceAsyncRequest_();
        ~AutoRefCount_SP__cGraphicsResourceFactory__cGraphicsResourceAsyncRequest_();
        EA::AutoRefCount_SP__cGraphicsResourceFactory__cGraphicsResourceAsyncRequest_ * operator=(SP::cGraphicsResourceFactory::cGraphicsResourceAsyncRequest *);
        SP::cGraphicsResourceFactory::cGraphicsResourceAsyncRequest * operator*();
        SP::cGraphicsResourceFactory::cGraphicsResourceAsyncRequest * operator->();
        operator SP::cGraphicsResourceFactory::cGraphicsResourceAsyncRequest *();
        void Reset();
        void Attach(SP::cGraphicsResourceFactory::cGraphicsResourceAsyncRequest *);
        SP::cGraphicsResourceFactory::cGraphicsResourceAsyncRequest * Detach();
        void * * AsPPVoidParam();
        SP::cGraphicsResourceFactory::cGraphicsResourceAsyncRequest * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGraphicsResourceFactory__cGraphicsResourceAsyncRequest_) == 0x4, "EA::AutoRefCount_SP__cGraphicsResourceFactory__cGraphicsResourceAsyncRequest_ size mismatch vs pre-release PDB");
}
