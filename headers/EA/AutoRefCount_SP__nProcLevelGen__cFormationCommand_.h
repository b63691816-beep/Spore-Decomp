#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2c5b0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace nProcLevelGen {
        class cFormationCommand;
    }
}

namespace EA {
    class AutoRefCount_SP__nProcLevelGen__cFormationCommand_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::nProcLevelGen::cFormationCommand * mpObject;  // 0x0
        AutoRefCount_SP__nProcLevelGen__cFormationCommand_(SP::nProcLevelGen::cFormationCommand *, EA::AutoRefCount_SP__nProcLevelGen__cFormationCommand_::NoAddRef);
        AutoRefCount_SP__nProcLevelGen__cFormationCommand_(const EA::AutoRefCount_SP__nProcLevelGen__cFormationCommand_ *);
        AutoRefCount_SP__nProcLevelGen__cFormationCommand_(SP::nProcLevelGen::cFormationCommand *);
        AutoRefCount_SP__nProcLevelGen__cFormationCommand_();
        ~AutoRefCount_SP__nProcLevelGen__cFormationCommand_();
        EA::AutoRefCount_SP__nProcLevelGen__cFormationCommand_ * operator=(SP::nProcLevelGen::cFormationCommand *);
        SP::nProcLevelGen::cFormationCommand * operator*();
        SP::nProcLevelGen::cFormationCommand * operator->();
        operator SP::nProcLevelGen::cFormationCommand *();
        void Reset();
        void Attach(SP::nProcLevelGen::cFormationCommand *);
        SP::nProcLevelGen::cFormationCommand * Detach();
        void * * AsPPVoidParam();
        SP::nProcLevelGen::cFormationCommand * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__nProcLevelGen__cFormationCommand_) == 0x4, "EA::AutoRefCount_SP__nProcLevelGen__cFormationCommand_ size mismatch vs pre-release PDB");
}
