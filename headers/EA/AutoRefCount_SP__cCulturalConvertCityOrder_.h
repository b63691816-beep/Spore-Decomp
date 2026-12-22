#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1fc90, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCulturalConvertCityOrder;
}

namespace EA {
    class AutoRefCount_SP__cCulturalConvertCityOrder_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCulturalConvertCityOrder * mpObject;  // 0x0
        AutoRefCount_SP__cCulturalConvertCityOrder_(SP::cCulturalConvertCityOrder *, EA::AutoRefCount_SP__cCulturalConvertCityOrder_::NoAddRef);
        AutoRefCount_SP__cCulturalConvertCityOrder_(const EA::AutoRefCount_SP__cCulturalConvertCityOrder_ *);
        AutoRefCount_SP__cCulturalConvertCityOrder_(SP::cCulturalConvertCityOrder *);
        AutoRefCount_SP__cCulturalConvertCityOrder_();
        ~AutoRefCount_SP__cCulturalConvertCityOrder_();
        EA::AutoRefCount_SP__cCulturalConvertCityOrder_ * operator=(SP::cCulturalConvertCityOrder *);
        SP::cCulturalConvertCityOrder * operator*();
        SP::cCulturalConvertCityOrder * operator->();
        operator SP::cCulturalConvertCityOrder *();
        void Reset();
        void Attach(SP::cCulturalConvertCityOrder *);
        SP::cCulturalConvertCityOrder * Detach();
        void * * AsPPVoidParam();
        SP::cCulturalConvertCityOrder * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCulturalConvertCityOrder_) == 0x4, "EA::AutoRefCount_SP__cCulturalConvertCityOrder_ size mismatch vs pre-release PDB");
}
