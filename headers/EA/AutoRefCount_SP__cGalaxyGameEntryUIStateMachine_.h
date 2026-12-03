#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1f4b2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGalaxyGameEntryUIStateMachine;
}

namespace EA {
    class AutoRefCount_SP__cGalaxyGameEntryUIStateMachine_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGalaxyGameEntryUIStateMachine * mpObject;  // 0x0
        AutoRefCount_SP__cGalaxyGameEntryUIStateMachine_(SP::cGalaxyGameEntryUIStateMachine *, EA::AutoRefCount_SP__cGalaxyGameEntryUIStateMachine_::NoAddRef);
        AutoRefCount_SP__cGalaxyGameEntryUIStateMachine_(const EA::AutoRefCount_SP__cGalaxyGameEntryUIStateMachine_ *);
        AutoRefCount_SP__cGalaxyGameEntryUIStateMachine_(SP::cGalaxyGameEntryUIStateMachine *);
        AutoRefCount_SP__cGalaxyGameEntryUIStateMachine_();
        ~AutoRefCount_SP__cGalaxyGameEntryUIStateMachine_();
        EA::AutoRefCount_SP__cGalaxyGameEntryUIStateMachine_ * operator=(SP::cGalaxyGameEntryUIStateMachine *);
        SP::cGalaxyGameEntryUIStateMachine * operator*();
        SP::cGalaxyGameEntryUIStateMachine * operator->();
        operator SP::cGalaxyGameEntryUIStateMachine *();
        void Reset();
        void Attach(SP::cGalaxyGameEntryUIStateMachine *);
        SP::cGalaxyGameEntryUIStateMachine * Detach();
        void * * AsPPVoidParam();
        SP::cGalaxyGameEntryUIStateMachine * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGalaxyGameEntryUIStateMachine_) == 0x4, "EA::AutoRefCount_SP__cGalaxyGameEntryUIStateMachine_ size mismatch vs pre-release PDB");
}
