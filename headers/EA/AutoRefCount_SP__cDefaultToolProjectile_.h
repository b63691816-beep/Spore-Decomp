#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2aad3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDefaultToolProjectile;
}

namespace EA {
    class AutoRefCount_SP__cDefaultToolProjectile_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cDefaultToolProjectile * mpObject;  // 0x0
        AutoRefCount_SP__cDefaultToolProjectile_(SP::cDefaultToolProjectile *, EA::AutoRefCount_SP__cDefaultToolProjectile_::NoAddRef);
        AutoRefCount_SP__cDefaultToolProjectile_(const EA::AutoRefCount_SP__cDefaultToolProjectile_ *);
        AutoRefCount_SP__cDefaultToolProjectile_(SP::cDefaultToolProjectile *);
        AutoRefCount_SP__cDefaultToolProjectile_();
        ~AutoRefCount_SP__cDefaultToolProjectile_();
        EA::AutoRefCount_SP__cDefaultToolProjectile_ * operator=(SP::cDefaultToolProjectile *);
        SP::cDefaultToolProjectile * operator*();
        SP::cDefaultToolProjectile * operator->();
        operator SP::cDefaultToolProjectile *();
        void Reset();
        void Attach(SP::cDefaultToolProjectile *);
        SP::cDefaultToolProjectile * Detach();
        void * * AsPPVoidParam();
        SP::cDefaultToolProjectile * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cDefaultToolProjectile_) == 0x4, "EA::AutoRefCount_SP__cDefaultToolProjectile_ size mismatch vs pre-release PDB");
}
