#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1aa6f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIRolloverCivCityVehicle;

namespace EA {
    class AutoRefCount_cSPUIRolloverCivCityVehicle_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIRolloverCivCityVehicle * mpObject;  // 0x0
        AutoRefCount_cSPUIRolloverCivCityVehicle_(cSPUIRolloverCivCityVehicle *, EA::AutoRefCount_cSPUIRolloverCivCityVehicle_::NoAddRef);
        AutoRefCount_cSPUIRolloverCivCityVehicle_(const EA::AutoRefCount_cSPUIRolloverCivCityVehicle_ *);
        AutoRefCount_cSPUIRolloverCivCityVehicle_(cSPUIRolloverCivCityVehicle *);
        AutoRefCount_cSPUIRolloverCivCityVehicle_();
        ~AutoRefCount_cSPUIRolloverCivCityVehicle_();
        EA::AutoRefCount_cSPUIRolloverCivCityVehicle_ * operator=(cSPUIRolloverCivCityVehicle *);
        cSPUIRolloverCivCityVehicle * operator*();
        cSPUIRolloverCivCityVehicle * operator->();
        operator cSPUIRolloverCivCityVehicle *();
        void Reset();
        void Attach(cSPUIRolloverCivCityVehicle *);
        cSPUIRolloverCivCityVehicle * Detach();
        void * * AsPPVoidParam();
        cSPUIRolloverCivCityVehicle * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIRolloverCivCityVehicle_) == 0x4, "EA::AutoRefCount_cSPUIRolloverCivCityVehicle_ size mismatch vs pre-release PDB");
}
