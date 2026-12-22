#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2d41d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIAppMode;
}

namespace EA {
    class AutoRefCount_SP__cIAppMode_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIAppMode * mpObject;  // 0x0
        AutoRefCount_SP__cIAppMode_(SP::cIAppMode *, EA::AutoRefCount_SP__cIAppMode_::NoAddRef);
        AutoRefCount_SP__cIAppMode_(const EA::AutoRefCount_SP__cIAppMode_ *);
        AutoRefCount_SP__cIAppMode_(SP::cIAppMode *);
        AutoRefCount_SP__cIAppMode_();
        ~AutoRefCount_SP__cIAppMode_();
        EA::AutoRefCount_SP__cIAppMode_ * operator=(SP::cIAppMode *);
        SP::cIAppMode * operator*();
        SP::cIAppMode * operator->();
        operator SP::cIAppMode *();
        void Reset();
        void Attach(SP::cIAppMode *);
        SP::cIAppMode * Detach();
        void * * AsPPVoidParam();
        SP::cIAppMode * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIAppMode_) == 0x4, "EA::AutoRefCount_SP__cIAppMode_ size mismatch vs pre-release PDB");
}
