#pragma once
// Generated from App1.pdb TPI stream - type_index=0x789a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cHitSphere;
}

namespace EA {
    class AutoRefCount_SP__cHitSphere_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cHitSphere * mpObject;  // 0x0
        AutoRefCount_SP__cHitSphere_(SP::cHitSphere *, EA::AutoRefCount_SP__cHitSphere_::NoAddRef);
        AutoRefCount_SP__cHitSphere_(const EA::AutoRefCount_SP__cHitSphere_ *);
        AutoRefCount_SP__cHitSphere_(SP::cHitSphere *);
        AutoRefCount_SP__cHitSphere_();
        ~AutoRefCount_SP__cHitSphere_();
        EA::AutoRefCount_SP__cHitSphere_ * operator=(SP::cHitSphere *);
        SP::cHitSphere * operator*();
        SP::cHitSphere * operator->();
        operator SP::cHitSphere *();
        void Reset();
        void Attach(SP::cHitSphere *);
        SP::cHitSphere * Detach();
        void * * AsPPVoidParam();
        SP::cHitSphere * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cHitSphere_) == 0x4, "EA::AutoRefCount_SP__cHitSphere_ size mismatch vs pre-release PDB");
}
