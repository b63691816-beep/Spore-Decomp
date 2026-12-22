#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc5f4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDefaultBeamProjectile;
}

namespace EA {
    class AutoRefCount_SP__cDefaultBeamProjectile_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cDefaultBeamProjectile * mpObject;  // 0x0
        AutoRefCount_SP__cDefaultBeamProjectile_(SP::cDefaultBeamProjectile *, EA::AutoRefCount_SP__cDefaultBeamProjectile_::NoAddRef);
        AutoRefCount_SP__cDefaultBeamProjectile_(const EA::AutoRefCount_SP__cDefaultBeamProjectile_ *);
        AutoRefCount_SP__cDefaultBeamProjectile_(SP::cDefaultBeamProjectile *);
        AutoRefCount_SP__cDefaultBeamProjectile_();
        ~AutoRefCount_SP__cDefaultBeamProjectile_();
        EA::AutoRefCount_SP__cDefaultBeamProjectile_ * operator=(SP::cDefaultBeamProjectile *);
        SP::cDefaultBeamProjectile * operator*();
        SP::cDefaultBeamProjectile * operator->();
        operator SP::cDefaultBeamProjectile *();
        void Reset();
        void Attach(SP::cDefaultBeamProjectile *);
        SP::cDefaultBeamProjectile * Detach();
        void * * AsPPVoidParam();
        SP::cDefaultBeamProjectile * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cDefaultBeamProjectile_) == 0x4, "EA::AutoRefCount_SP__cDefaultBeamProjectile_ size mismatch vs pre-release PDB");
}
