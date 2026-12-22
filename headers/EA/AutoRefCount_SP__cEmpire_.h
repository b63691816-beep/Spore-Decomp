#pragma once
// Generated from App1.pdb TPI stream - type_index=0x90e0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEmpire;
}

namespace EA {
    class AutoRefCount_SP__cEmpire_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cEmpire * mpObject;  // 0x0
        AutoRefCount_SP__cEmpire_(SP::cEmpire *, EA::AutoRefCount_SP__cEmpire_::NoAddRef);
        AutoRefCount_SP__cEmpire_(const EA::AutoRefCount_SP__cEmpire_ *);
        AutoRefCount_SP__cEmpire_(SP::cEmpire *);
        AutoRefCount_SP__cEmpire_();
        ~AutoRefCount_SP__cEmpire_();
        EA::AutoRefCount_SP__cEmpire_ * operator=(SP::cEmpire *);
        SP::cEmpire * operator*();
        SP::cEmpire * operator->();
        operator SP::cEmpire *();
        void Reset();
        void Attach(SP::cEmpire *);
        SP::cEmpire * Detach();
        void * * AsPPVoidParam();
        SP::cEmpire * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cEmpire_) == 0x4, "EA::AutoRefCount_SP__cEmpire_ size mismatch vs pre-release PDB");
}
