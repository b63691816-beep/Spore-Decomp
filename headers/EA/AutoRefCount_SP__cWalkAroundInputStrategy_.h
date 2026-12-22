#pragma once
// Generated from App1.pdb TPI stream - type_index=0x117f5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cWalkAroundInputStrategy;
}

namespace EA {
    class AutoRefCount_SP__cWalkAroundInputStrategy_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cWalkAroundInputStrategy * mpObject;  // 0x0
        AutoRefCount_SP__cWalkAroundInputStrategy_(SP::cWalkAroundInputStrategy *, EA::AutoRefCount_SP__cWalkAroundInputStrategy_::NoAddRef);
        AutoRefCount_SP__cWalkAroundInputStrategy_(const EA::AutoRefCount_SP__cWalkAroundInputStrategy_ *);
        AutoRefCount_SP__cWalkAroundInputStrategy_(SP::cWalkAroundInputStrategy *);
        AutoRefCount_SP__cWalkAroundInputStrategy_();
        ~AutoRefCount_SP__cWalkAroundInputStrategy_();
        EA::AutoRefCount_SP__cWalkAroundInputStrategy_ * operator=(SP::cWalkAroundInputStrategy *);
        SP::cWalkAroundInputStrategy * operator*();
        SP::cWalkAroundInputStrategy * operator->();
        operator SP::cWalkAroundInputStrategy *();
        void Reset();
        void Attach(SP::cWalkAroundInputStrategy *);
        SP::cWalkAroundInputStrategy * Detach();
        void * * AsPPVoidParam();
        SP::cWalkAroundInputStrategy * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cWalkAroundInputStrategy_) == 0x4, "EA::AutoRefCount_SP__cWalkAroundInputStrategy_ size mismatch vs pre-release PDB");
}
