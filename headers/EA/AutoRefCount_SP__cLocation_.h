#pragma once
// Generated from App1.pdb TPI stream - type_index=0xeaae, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLocation;
}

namespace EA {
    class AutoRefCount_SP__cLocation_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cLocation * mpObject;  // 0x0
        AutoRefCount_SP__cLocation_(SP::cLocation *, EA::AutoRefCount_SP__cLocation_::NoAddRef);
        AutoRefCount_SP__cLocation_(const EA::AutoRefCount_SP__cLocation_ *);
        AutoRefCount_SP__cLocation_(SP::cLocation *);
        AutoRefCount_SP__cLocation_();
        ~AutoRefCount_SP__cLocation_();
        EA::AutoRefCount_SP__cLocation_ * operator=(SP::cLocation *);
        SP::cLocation * operator*();
        SP::cLocation * operator->();
        operator SP::cLocation *();
        void Reset();
        void Attach(SP::cLocation *);
        SP::cLocation * Detach();
        void * * AsPPVoidParam();
        SP::cLocation * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cLocation_) == 0x4, "EA::AutoRefCount_SP__cLocation_ size mismatch vs pre-release PDB");
}
