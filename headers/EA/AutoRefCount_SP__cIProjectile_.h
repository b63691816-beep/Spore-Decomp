#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2aae9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIProjectile;
}

namespace EA {
    class AutoRefCount_SP__cIProjectile_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIProjectile * mpObject;  // 0x0
        AutoRefCount_SP__cIProjectile_(SP::cIProjectile *, EA::AutoRefCount_SP__cIProjectile_::NoAddRef);
        AutoRefCount_SP__cIProjectile_(const EA::AutoRefCount_SP__cIProjectile_ *);
        AutoRefCount_SP__cIProjectile_(SP::cIProjectile *);
        AutoRefCount_SP__cIProjectile_();
        ~AutoRefCount_SP__cIProjectile_();
        EA::AutoRefCount_SP__cIProjectile_ * operator=(SP::cIProjectile *);
        SP::cIProjectile * operator*();
        SP::cIProjectile * operator->();
        operator SP::cIProjectile *();
        void Reset();
        void Attach(SP::cIProjectile *);
        SP::cIProjectile * Detach();
        void * * AsPPVoidParam();
        SP::cIProjectile * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIProjectile_) == 0x4, "EA::AutoRefCount_SP__cIProjectile_ size mismatch vs pre-release PDB");
}
