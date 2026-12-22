#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1fc65, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMilitaryAttackCityOrder;
}

namespace EA {
    class AutoRefCount_SP__cMilitaryAttackCityOrder_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cMilitaryAttackCityOrder * mpObject;  // 0x0
        AutoRefCount_SP__cMilitaryAttackCityOrder_(SP::cMilitaryAttackCityOrder *, EA::AutoRefCount_SP__cMilitaryAttackCityOrder_::NoAddRef);
        AutoRefCount_SP__cMilitaryAttackCityOrder_(const EA::AutoRefCount_SP__cMilitaryAttackCityOrder_ *);
        AutoRefCount_SP__cMilitaryAttackCityOrder_(SP::cMilitaryAttackCityOrder *);
        AutoRefCount_SP__cMilitaryAttackCityOrder_();
        ~AutoRefCount_SP__cMilitaryAttackCityOrder_();
        EA::AutoRefCount_SP__cMilitaryAttackCityOrder_ * operator=(SP::cMilitaryAttackCityOrder *);
        SP::cMilitaryAttackCityOrder * operator*();
        SP::cMilitaryAttackCityOrder * operator->();
        operator SP::cMilitaryAttackCityOrder *();
        void Reset();
        void Attach(SP::cMilitaryAttackCityOrder *);
        SP::cMilitaryAttackCityOrder * Detach();
        void * * AsPPVoidParam();
        SP::cMilitaryAttackCityOrder * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cMilitaryAttackCityOrder_) == 0x4, "EA::AutoRefCount_SP__cMilitaryAttackCityOrder_ size mismatch vs pre-release PDB");
}
