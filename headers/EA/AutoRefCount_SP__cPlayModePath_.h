#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1eac4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlayModePath;
}

namespace EA {
    class AutoRefCount_SP__cPlayModePath_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cPlayModePath * mpObject;  // 0x0
        AutoRefCount_SP__cPlayModePath_(SP::cPlayModePath *, EA::AutoRefCount_SP__cPlayModePath_::NoAddRef);
        AutoRefCount_SP__cPlayModePath_(const EA::AutoRefCount_SP__cPlayModePath_ *);
        AutoRefCount_SP__cPlayModePath_(SP::cPlayModePath *);
        AutoRefCount_SP__cPlayModePath_();
        ~AutoRefCount_SP__cPlayModePath_();
        EA::AutoRefCount_SP__cPlayModePath_ * operator=(SP::cPlayModePath *);
        SP::cPlayModePath * operator*();
        SP::cPlayModePath * operator->();
        operator SP::cPlayModePath *();
        void Reset();
        void Attach(SP::cPlayModePath *);
        SP::cPlayModePath * Detach();
        void * * AsPPVoidParam();
        SP::cPlayModePath * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cPlayModePath_) == 0x4, "EA::AutoRefCount_SP__cPlayModePath_ size mismatch vs pre-release PDB");
}
