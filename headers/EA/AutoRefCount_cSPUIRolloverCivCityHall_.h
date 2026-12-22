#pragma once
// Generated from App1.pdb TPI stream - type_index=0x13b9b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIRolloverCivCityHall;

namespace EA {
    class AutoRefCount_cSPUIRolloverCivCityHall_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIRolloverCivCityHall * mpObject;  // 0x0
        AutoRefCount_cSPUIRolloverCivCityHall_(cSPUIRolloverCivCityHall *, EA::AutoRefCount_cSPUIRolloverCivCityHall_::NoAddRef);
        AutoRefCount_cSPUIRolloverCivCityHall_(const EA::AutoRefCount_cSPUIRolloverCivCityHall_ *);
        AutoRefCount_cSPUIRolloverCivCityHall_(cSPUIRolloverCivCityHall *);
        AutoRefCount_cSPUIRolloverCivCityHall_();
        ~AutoRefCount_cSPUIRolloverCivCityHall_();
        EA::AutoRefCount_cSPUIRolloverCivCityHall_ * operator=(cSPUIRolloverCivCityHall *);
        cSPUIRolloverCivCityHall * operator*();
        cSPUIRolloverCivCityHall * operator->();
        operator cSPUIRolloverCivCityHall *();
        void Reset();
        void Attach(cSPUIRolloverCivCityHall *);
        cSPUIRolloverCivCityHall * Detach();
        void * * AsPPVoidParam();
        cSPUIRolloverCivCityHall * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIRolloverCivCityHall_) == 0x4, "EA::AutoRefCount_cSPUIRolloverCivCityHall_ size mismatch vs pre-release PDB");
}
