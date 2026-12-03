#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1a7c5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameInputManager;
}

namespace EA {
    class AutoRefCount_SP__cGameInputManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGameInputManager * mpObject;  // 0x0
        AutoRefCount_SP__cGameInputManager_(SP::cGameInputManager *, EA::AutoRefCount_SP__cGameInputManager_::NoAddRef);
        AutoRefCount_SP__cGameInputManager_(const EA::AutoRefCount_SP__cGameInputManager_ *);
        AutoRefCount_SP__cGameInputManager_(SP::cGameInputManager *);
        AutoRefCount_SP__cGameInputManager_();
        ~AutoRefCount_SP__cGameInputManager_();
        EA::AutoRefCount_SP__cGameInputManager_ * operator=(SP::cGameInputManager *);
        SP::cGameInputManager * operator*();
        SP::cGameInputManager * operator->();
        operator SP::cGameInputManager *();
        void Reset();
        void Attach(SP::cGameInputManager *);
        SP::cGameInputManager * Detach();
        void * * AsPPVoidParam();
        SP::cGameInputManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGameInputManager_) == 0x4, "EA::AutoRefCount_SP__cGameInputManager_ size mismatch vs pre-release PDB");
}
