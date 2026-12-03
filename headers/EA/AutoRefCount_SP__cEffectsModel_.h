#pragma once
// Generated from App1.pdb TPI stream - type_index=0x46315, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEffectsModel;
}

namespace EA {
    class AutoRefCount_SP__cEffectsModel_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cEffectsModel * mpObject;  // 0x0
        AutoRefCount_SP__cEffectsModel_(SP::cEffectsModel *, EA::AutoRefCount_SP__cEffectsModel_::NoAddRef);
        AutoRefCount_SP__cEffectsModel_(const EA::AutoRefCount_SP__cEffectsModel_ *);
        AutoRefCount_SP__cEffectsModel_(SP::cEffectsModel *);
        AutoRefCount_SP__cEffectsModel_();
        ~AutoRefCount_SP__cEffectsModel_();
        EA::AutoRefCount_SP__cEffectsModel_ * operator=(SP::cEffectsModel *);
        SP::cEffectsModel * operator*();
        SP::cEffectsModel * operator->();
        operator SP::cEffectsModel *();
        void Reset();
        void Attach(SP::cEffectsModel *);
        SP::cEffectsModel * Detach();
        void * * AsPPVoidParam();
        SP::cEffectsModel * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cEffectsModel_) == 0x4, "EA::AutoRefCount_SP__cEffectsModel_ size mismatch vs pre-release PDB");
}
