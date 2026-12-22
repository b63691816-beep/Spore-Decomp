#pragma once
// Generated from App1.pdb TPI stream - type_index=0x14622, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCreatureModeInputStrategy;
}

namespace EA {
    class AutoRefCount_SP__cCreatureModeInputStrategy_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCreatureModeInputStrategy * mpObject;  // 0x0
        AutoRefCount_SP__cCreatureModeInputStrategy_(SP::cCreatureModeInputStrategy *, EA::AutoRefCount_SP__cCreatureModeInputStrategy_::NoAddRef);
        AutoRefCount_SP__cCreatureModeInputStrategy_(const EA::AutoRefCount_SP__cCreatureModeInputStrategy_ *);
        AutoRefCount_SP__cCreatureModeInputStrategy_(SP::cCreatureModeInputStrategy *);
        AutoRefCount_SP__cCreatureModeInputStrategy_();
        ~AutoRefCount_SP__cCreatureModeInputStrategy_();
        EA::AutoRefCount_SP__cCreatureModeInputStrategy_ * operator=(SP::cCreatureModeInputStrategy *);
        SP::cCreatureModeInputStrategy * operator*();
        SP::cCreatureModeInputStrategy * operator->();
        operator SP::cCreatureModeInputStrategy *();
        void Reset();
        void Attach(SP::cCreatureModeInputStrategy *);
        SP::cCreatureModeInputStrategy * Detach();
        void * * AsPPVoidParam();
        SP::cCreatureModeInputStrategy * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCreatureModeInputStrategy_) == 0x4, "EA::AutoRefCount_SP__cCreatureModeInputStrategy_ size mismatch vs pre-release PDB");
}
