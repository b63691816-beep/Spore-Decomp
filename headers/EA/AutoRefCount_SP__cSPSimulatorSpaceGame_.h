#pragma once
// Generated from App1.pdb TPI stream - type_index=0x12eaf, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPSimulatorSpaceGame;
}

namespace EA {
    class AutoRefCount_SP__cSPSimulatorSpaceGame_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPSimulatorSpaceGame * mpObject;  // 0x0
        AutoRefCount_SP__cSPSimulatorSpaceGame_(SP::cSPSimulatorSpaceGame *, EA::AutoRefCount_SP__cSPSimulatorSpaceGame_::NoAddRef);
        AutoRefCount_SP__cSPSimulatorSpaceGame_(const EA::AutoRefCount_SP__cSPSimulatorSpaceGame_ *);
        AutoRefCount_SP__cSPSimulatorSpaceGame_(SP::cSPSimulatorSpaceGame *);
        AutoRefCount_SP__cSPSimulatorSpaceGame_();
        ~AutoRefCount_SP__cSPSimulatorSpaceGame_();
        EA::AutoRefCount_SP__cSPSimulatorSpaceGame_ * operator=(SP::cSPSimulatorSpaceGame *);
        SP::cSPSimulatorSpaceGame * operator*();
        SP::cSPSimulatorSpaceGame * operator->();
        operator SP::cSPSimulatorSpaceGame *();
        void Reset();
        void Attach(SP::cSPSimulatorSpaceGame *);
        SP::cSPSimulatorSpaceGame * Detach();
        void * * AsPPVoidParam();
        SP::cSPSimulatorSpaceGame * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPSimulatorSpaceGame_) == 0x4, "EA::AutoRefCount_SP__cSPSimulatorSpaceGame_ size mismatch vs pre-release PDB");
}
