#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d45e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cProfiler;
}

namespace EA {
    class AutoRefCount_SP__cProfiler_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cProfiler * mpObject;  // 0x0
        AutoRefCount_SP__cProfiler_(SP::cProfiler *, EA::AutoRefCount_SP__cProfiler_::NoAddRef);
        AutoRefCount_SP__cProfiler_(const EA::AutoRefCount_SP__cProfiler_ *);
        AutoRefCount_SP__cProfiler_(SP::cProfiler *);
        AutoRefCount_SP__cProfiler_();
        ~AutoRefCount_SP__cProfiler_();
        EA::AutoRefCount_SP__cProfiler_ * operator=(SP::cProfiler *);
        SP::cProfiler * operator*();
        SP::cProfiler * operator->();
        operator SP::cProfiler *();
        void Reset();
        void Attach(SP::cProfiler *);
        SP::cProfiler * Detach();
        void * * AsPPVoidParam();
        SP::cProfiler * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cProfiler_) == 0x4, "EA::AutoRefCount_SP__cProfiler_ size mismatch vs pre-release PDB");
}
