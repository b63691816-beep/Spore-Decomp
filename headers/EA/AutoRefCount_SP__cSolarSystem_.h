#pragma once
// Generated from App1.pdb TPI stream - type_index=0xed39, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSolarSystem;
}

namespace EA {
    class AutoRefCount_SP__cSolarSystem_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSolarSystem * mpObject;  // 0x0
        AutoRefCount_SP__cSolarSystem_(SP::cSolarSystem *, EA::AutoRefCount_SP__cSolarSystem_::NoAddRef);
        AutoRefCount_SP__cSolarSystem_(const EA::AutoRefCount_SP__cSolarSystem_ *);
        AutoRefCount_SP__cSolarSystem_(SP::cSolarSystem *);
        AutoRefCount_SP__cSolarSystem_();
        ~AutoRefCount_SP__cSolarSystem_();
        EA::AutoRefCount_SP__cSolarSystem_ * operator=(SP::cSolarSystem *);
        SP::cSolarSystem * operator*();
        SP::cSolarSystem * operator->();
        operator SP::cSolarSystem *();
        void Reset();
        void Attach(SP::cSolarSystem *);
        SP::cSolarSystem * Detach();
        void * * AsPPVoidParam();
        SP::cSolarSystem * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSolarSystem_) == 0x4, "EA::AutoRefCount_SP__cSolarSystem_ size mismatch vs pre-release PDB");
}
