#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34c2f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBakedDeforms;
}

namespace EA {
    class AutoRefCount_SP__cBakedDeforms_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cBakedDeforms * mpObject;  // 0x0
        AutoRefCount_SP__cBakedDeforms_(SP::cBakedDeforms *, EA::AutoRefCount_SP__cBakedDeforms_::NoAddRef);
        AutoRefCount_SP__cBakedDeforms_(const EA::AutoRefCount_SP__cBakedDeforms_ *);
        AutoRefCount_SP__cBakedDeforms_(SP::cBakedDeforms *);
        AutoRefCount_SP__cBakedDeforms_();
        ~AutoRefCount_SP__cBakedDeforms_();
        EA::AutoRefCount_SP__cBakedDeforms_ * operator=(SP::cBakedDeforms *);
        SP::cBakedDeforms * operator*();
        SP::cBakedDeforms * operator->();
        operator SP::cBakedDeforms *();
        void Reset();
        void Attach(SP::cBakedDeforms *);
        SP::cBakedDeforms * Detach();
        void * * AsPPVoidParam();
        SP::cBakedDeforms * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cBakedDeforms_) == 0x4, "EA::AutoRefCount_SP__cBakedDeforms_ size mismatch vs pre-release PDB");
}
