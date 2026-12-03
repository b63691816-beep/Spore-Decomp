#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1df1e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlayModePhoto;
}

namespace EA {
    class AutoRefCount_SP__cPlayModePhoto_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cPlayModePhoto * mpObject;  // 0x0
        AutoRefCount_SP__cPlayModePhoto_(SP::cPlayModePhoto *, EA::AutoRefCount_SP__cPlayModePhoto_::NoAddRef);
        AutoRefCount_SP__cPlayModePhoto_(const EA::AutoRefCount_SP__cPlayModePhoto_ *);
        AutoRefCount_SP__cPlayModePhoto_(SP::cPlayModePhoto *);
        AutoRefCount_SP__cPlayModePhoto_();
        ~AutoRefCount_SP__cPlayModePhoto_();
        EA::AutoRefCount_SP__cPlayModePhoto_ * operator=(SP::cPlayModePhoto *);
        SP::cPlayModePhoto * operator*();
        SP::cPlayModePhoto * operator->();
        operator SP::cPlayModePhoto *();
        void Reset();
        void Attach(SP::cPlayModePhoto *);
        SP::cPlayModePhoto * Detach();
        void * * AsPPVoidParam();
        SP::cPlayModePhoto * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cPlayModePhoto_) == 0x4, "EA::AutoRefCount_SP__cPlayModePhoto_ size mismatch vs pre-release PDB");
}
