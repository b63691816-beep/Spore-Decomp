#pragma once
// Generated from App1.pdb TPI stream - type_index=0x43908, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAsyncStream;
}

namespace EA {
    class AutoRefCount_SP__cAsyncStream_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cAsyncStream * mpObject;  // 0x0
        AutoRefCount_SP__cAsyncStream_(SP::cAsyncStream *, EA::AutoRefCount_SP__cAsyncStream_::NoAddRef);
        AutoRefCount_SP__cAsyncStream_(const EA::AutoRefCount_SP__cAsyncStream_ *);
        AutoRefCount_SP__cAsyncStream_(SP::cAsyncStream *);
        AutoRefCount_SP__cAsyncStream_();
        ~AutoRefCount_SP__cAsyncStream_();
        EA::AutoRefCount_SP__cAsyncStream_ * operator=(SP::cAsyncStream *);
        SP::cAsyncStream * operator*();
        SP::cAsyncStream * operator->();
        operator SP::cAsyncStream *();
        void Reset();
        void Attach(SP::cAsyncStream *);
        SP::cAsyncStream * Detach();
        void * * AsPPVoidParam();
        SP::cAsyncStream * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cAsyncStream_) == 0x4, "EA::AutoRefCount_SP__cAsyncStream_ size mismatch vs pre-release PDB");
}
