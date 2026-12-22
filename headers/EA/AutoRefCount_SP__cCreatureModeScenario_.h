#pragma once
// Generated from App1.pdb TPI stream - type_index=0x146a2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCreatureModeScenario;
}

namespace EA {
    class AutoRefCount_SP__cCreatureModeScenario_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCreatureModeScenario * mpObject;  // 0x0
        AutoRefCount_SP__cCreatureModeScenario_(SP::cCreatureModeScenario *, EA::AutoRefCount_SP__cCreatureModeScenario_::NoAddRef);
        AutoRefCount_SP__cCreatureModeScenario_(const EA::AutoRefCount_SP__cCreatureModeScenario_ *);
        AutoRefCount_SP__cCreatureModeScenario_(SP::cCreatureModeScenario *);
        AutoRefCount_SP__cCreatureModeScenario_();
        ~AutoRefCount_SP__cCreatureModeScenario_();
        EA::AutoRefCount_SP__cCreatureModeScenario_ * operator=(SP::cCreatureModeScenario *);
        SP::cCreatureModeScenario * operator*();
        SP::cCreatureModeScenario * operator->();
        operator SP::cCreatureModeScenario *();
        void Reset();
        void Attach(SP::cCreatureModeScenario *);
        SP::cCreatureModeScenario * Detach();
        void * * AsPPVoidParam();
        SP::cCreatureModeScenario * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCreatureModeScenario_) == 0x4, "EA::AutoRefCount_SP__cCreatureModeScenario_ size mismatch vs pre-release PDB");
}
