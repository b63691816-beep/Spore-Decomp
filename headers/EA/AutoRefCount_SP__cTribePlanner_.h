#pragma once
// Generated from App1.pdb TPI stream - type_index=0xea7e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTribePlanner;
}

namespace EA {
    class AutoRefCount_SP__cTribePlanner_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTribePlanner * mpObject;  // 0x0
        AutoRefCount_SP__cTribePlanner_(SP::cTribePlanner *, EA::AutoRefCount_SP__cTribePlanner_::NoAddRef);
        AutoRefCount_SP__cTribePlanner_(const EA::AutoRefCount_SP__cTribePlanner_ *);
        AutoRefCount_SP__cTribePlanner_(SP::cTribePlanner *);
        AutoRefCount_SP__cTribePlanner_();
        ~AutoRefCount_SP__cTribePlanner_();
        EA::AutoRefCount_SP__cTribePlanner_ * operator=(SP::cTribePlanner *);
        SP::cTribePlanner * operator*();
        SP::cTribePlanner * operator->();
        operator SP::cTribePlanner *();
        void Reset();
        void Attach(SP::cTribePlanner *);
        SP::cTribePlanner * Detach();
        void * * AsPPVoidParam();
        SP::cTribePlanner * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTribePlanner_) == 0x4, "EA::AutoRefCount_SP__cTribePlanner_ size mismatch vs pre-release PDB");
}
