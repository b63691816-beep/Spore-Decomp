#pragma once
// Generated from App1.pdb TPI stream - type_index=0x69d5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cJob;
}

namespace EA {
    class AutoRefCount_SP__cJob_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cJob * mpObject;  // 0x0
        AutoRefCount_SP__cJob_(SP::cJob *, EA::AutoRefCount_SP__cJob_::NoAddRef);
        AutoRefCount_SP__cJob_(const EA::AutoRefCount_SP__cJob_ *);
        AutoRefCount_SP__cJob_(SP::cJob *);
        AutoRefCount_SP__cJob_();
        ~AutoRefCount_SP__cJob_();
        EA::AutoRefCount_SP__cJob_ * operator=(SP::cJob *);
        SP::cJob * operator*();
        SP::cJob * operator->();
        operator SP::cJob *();
        void Reset();
        void Attach(SP::cJob *);
        SP::cJob * Detach();
        void * * AsPPVoidParam();
        SP::cJob * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cJob_) == 0x4, "EA::AutoRefCount_SP__cJob_ size mismatch vs pre-release PDB");
}
