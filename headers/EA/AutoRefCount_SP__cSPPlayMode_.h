#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1ed98, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPlayMode;
}

namespace EA {
    class AutoRefCount_SP__cSPPlayMode_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPlayMode * mpObject;  // 0x0
        AutoRefCount_SP__cSPPlayMode_(SP::cSPPlayMode *, EA::AutoRefCount_SP__cSPPlayMode_::NoAddRef);
        AutoRefCount_SP__cSPPlayMode_(const EA::AutoRefCount_SP__cSPPlayMode_ *);
        AutoRefCount_SP__cSPPlayMode_(SP::cSPPlayMode *);
        AutoRefCount_SP__cSPPlayMode_();
        ~AutoRefCount_SP__cSPPlayMode_();
        EA::AutoRefCount_SP__cSPPlayMode_ * operator=(SP::cSPPlayMode *);
        SP::cSPPlayMode * operator*();
        SP::cSPPlayMode * operator->();
        operator SP::cSPPlayMode *();
        void Reset();
        void Attach(SP::cSPPlayMode *);
        SP::cSPPlayMode * Detach();
        void * * AsPPVoidParam();
        SP::cSPPlayMode * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPlayMode_) == 0x4, "EA::AutoRefCount_SP__cSPPlayMode_ size mismatch vs pre-release PDB");
}
