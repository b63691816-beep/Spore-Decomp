#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc29d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCivTransitionMiniGame;
}

namespace EA {
    class AutoRefCount_SP__cCivTransitionMiniGame_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCivTransitionMiniGame * mpObject;  // 0x0
        AutoRefCount_SP__cCivTransitionMiniGame_(SP::cCivTransitionMiniGame *, EA::AutoRefCount_SP__cCivTransitionMiniGame_::NoAddRef);
        AutoRefCount_SP__cCivTransitionMiniGame_(const EA::AutoRefCount_SP__cCivTransitionMiniGame_ *);
        AutoRefCount_SP__cCivTransitionMiniGame_(SP::cCivTransitionMiniGame *);
        AutoRefCount_SP__cCivTransitionMiniGame_();
        ~AutoRefCount_SP__cCivTransitionMiniGame_();
        EA::AutoRefCount_SP__cCivTransitionMiniGame_ * operator=(SP::cCivTransitionMiniGame *);
        SP::cCivTransitionMiniGame * operator*();
        SP::cCivTransitionMiniGame * operator->();
        operator SP::cCivTransitionMiniGame *();
        void Reset();
        void Attach(SP::cCivTransitionMiniGame *);
        SP::cCivTransitionMiniGame * Detach();
        void * * AsPPVoidParam();
        SP::cCivTransitionMiniGame * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCivTransitionMiniGame_) == 0x4, "EA::AutoRefCount_SP__cCivTransitionMiniGame_ size mismatch vs pre-release PDB");
}
