#pragma once
// Generated from App1.pdb TPI stream - type_index=0x7ad1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTurret;
}

namespace EA {
    class AutoRefCount_SP__cTurret_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTurret * mpObject;  // 0x0
        AutoRefCount_SP__cTurret_(SP::cTurret *, EA::AutoRefCount_SP__cTurret_::NoAddRef);
        AutoRefCount_SP__cTurret_(const EA::AutoRefCount_SP__cTurret_ *);
        AutoRefCount_SP__cTurret_(SP::cTurret *);
        AutoRefCount_SP__cTurret_();
        ~AutoRefCount_SP__cTurret_();
        EA::AutoRefCount_SP__cTurret_ * operator=(SP::cTurret *);
        SP::cTurret * operator*();
        SP::cTurret * operator->();
        operator SP::cTurret *();
        void Reset();
        void Attach(SP::cTurret *);
        SP::cTurret * Detach();
        void * * AsPPVoidParam();
        SP::cTurret * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTurret_) == 0x4, "EA::AutoRefCount_SP__cTurret_ size mismatch vs pre-release PDB");
}
