#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc961, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSolarHitSphere;
}

namespace EA {
    class AutoRefCount_SP__cSolarHitSphere_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSolarHitSphere * mpObject;  // 0x0
        AutoRefCount_SP__cSolarHitSphere_(SP::cSolarHitSphere *, EA::AutoRefCount_SP__cSolarHitSphere_::NoAddRef);
        AutoRefCount_SP__cSolarHitSphere_(const EA::AutoRefCount_SP__cSolarHitSphere_ *);
        AutoRefCount_SP__cSolarHitSphere_(SP::cSolarHitSphere *);
        AutoRefCount_SP__cSolarHitSphere_();
        ~AutoRefCount_SP__cSolarHitSphere_();
        EA::AutoRefCount_SP__cSolarHitSphere_ * operator=(SP::cSolarHitSphere *);
        SP::cSolarHitSphere * operator*();
        SP::cSolarHitSphere * operator->();
        operator SP::cSolarHitSphere *();
        void Reset();
        void Attach(SP::cSolarHitSphere *);
        SP::cSolarHitSphere * Detach();
        void * * AsPPVoidParam();
        SP::cSolarHitSphere * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSolarHitSphere_) == 0x4, "EA::AutoRefCount_SP__cSolarHitSphere_ size mismatch vs pre-release PDB");
}
