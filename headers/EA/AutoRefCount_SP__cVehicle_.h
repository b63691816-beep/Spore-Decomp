#pragma once
// Generated from App1.pdb TPI stream - type_index=0x7f97, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cVehicle;
}

namespace EA {
    class AutoRefCount_SP__cVehicle_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cVehicle * mpObject;  // 0x0
        AutoRefCount_SP__cVehicle_(SP::cVehicle *, EA::AutoRefCount_SP__cVehicle_::NoAddRef);
        AutoRefCount_SP__cVehicle_(const EA::AutoRefCount_SP__cVehicle_ *);
        AutoRefCount_SP__cVehicle_(SP::cVehicle *);
        AutoRefCount_SP__cVehicle_();
        ~AutoRefCount_SP__cVehicle_();
        EA::AutoRefCount_SP__cVehicle_ * operator=(SP::cVehicle *);
        SP::cVehicle * operator*();
        SP::cVehicle * operator->();
        operator SP::cVehicle *();
        void Reset();
        void Attach(SP::cVehicle *);
        SP::cVehicle * Detach();
        void * * AsPPVoidParam();
        SP::cVehicle * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cVehicle_) == 0x4, "EA::AutoRefCount_SP__cVehicle_ size mismatch vs pre-release PDB");
}
