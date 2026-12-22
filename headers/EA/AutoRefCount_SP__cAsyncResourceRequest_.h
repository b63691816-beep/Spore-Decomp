#pragma once
// Generated from App1.pdb TPI stream - type_index=0x19b38, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAsyncResourceRequest;
}

namespace EA {
    class AutoRefCount_SP__cAsyncResourceRequest_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cAsyncResourceRequest * mpObject;  // 0x0
        AutoRefCount_SP__cAsyncResourceRequest_(SP::cAsyncResourceRequest *, EA::AutoRefCount_SP__cAsyncResourceRequest_::NoAddRef);
        AutoRefCount_SP__cAsyncResourceRequest_(const EA::AutoRefCount_SP__cAsyncResourceRequest_ *);
        AutoRefCount_SP__cAsyncResourceRequest_(SP::cAsyncResourceRequest *);
        AutoRefCount_SP__cAsyncResourceRequest_();
        ~AutoRefCount_SP__cAsyncResourceRequest_();
        EA::AutoRefCount_SP__cAsyncResourceRequest_ * operator=(SP::cAsyncResourceRequest *);
        SP::cAsyncResourceRequest * operator*();
        SP::cAsyncResourceRequest * operator->();
        operator SP::cAsyncResourceRequest *();
        void Reset();
        void Attach(SP::cAsyncResourceRequest *);
        SP::cAsyncResourceRequest * Detach();
        void * * AsPPVoidParam();
        SP::cAsyncResourceRequest * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cAsyncResourceRequest_) == 0x4, "EA::AutoRefCount_SP__cAsyncResourceRequest_ size mismatch vs pre-release PDB");
}
