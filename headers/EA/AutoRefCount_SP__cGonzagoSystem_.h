#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d3ce, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoSystem;
}

namespace EA {
    class AutoRefCount_SP__cGonzagoSystem_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGonzagoSystem * mpObject;  // 0x0
        AutoRefCount_SP__cGonzagoSystem_(SP::cGonzagoSystem *, EA::AutoRefCount_SP__cGonzagoSystem_::NoAddRef);
        AutoRefCount_SP__cGonzagoSystem_(const EA::AutoRefCount_SP__cGonzagoSystem_ *);
        AutoRefCount_SP__cGonzagoSystem_(SP::cGonzagoSystem *);
        AutoRefCount_SP__cGonzagoSystem_();
        ~AutoRefCount_SP__cGonzagoSystem_();
        EA::AutoRefCount_SP__cGonzagoSystem_ * operator=(SP::cGonzagoSystem *);
        SP::cGonzagoSystem * operator*();
        SP::cGonzagoSystem * operator->();
        operator SP::cGonzagoSystem *();
        void Reset();
        void Attach(SP::cGonzagoSystem *);
        SP::cGonzagoSystem * Detach();
        void * * AsPPVoidParam();
        SP::cGonzagoSystem * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGonzagoSystem_) == 0x4, "EA::AutoRefCount_SP__cGonzagoSystem_ size mismatch vs pre-release PDB");
}
