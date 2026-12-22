#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1170e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGamePlant;
}

namespace EA {
    class AutoRefCount_SP__cGamePlant_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGamePlant * mpObject;  // 0x0
        AutoRefCount_SP__cGamePlant_(SP::cGamePlant *, EA::AutoRefCount_SP__cGamePlant_::NoAddRef);
        AutoRefCount_SP__cGamePlant_(const EA::AutoRefCount_SP__cGamePlant_ *);
        AutoRefCount_SP__cGamePlant_(SP::cGamePlant *);
        AutoRefCount_SP__cGamePlant_();
        ~AutoRefCount_SP__cGamePlant_();
        EA::AutoRefCount_SP__cGamePlant_ * operator=(SP::cGamePlant *);
        SP::cGamePlant * operator*();
        SP::cGamePlant * operator->();
        operator SP::cGamePlant *();
        void Reset();
        void Attach(SP::cGamePlant *);
        SP::cGamePlant * Detach();
        void * * AsPPVoidParam();
        SP::cGamePlant * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGamePlant_) == 0x4, "EA::AutoRefCount_SP__cGamePlant_ size mismatch vs pre-release PDB");
}
