#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b28e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICheatManager;
}

namespace EA {
    class AutoRefCount_SP__cICheatManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cICheatManager * mpObject;  // 0x0
        AutoRefCount_SP__cICheatManager_(SP::cICheatManager *, EA::AutoRefCount_SP__cICheatManager_::NoAddRef);
        AutoRefCount_SP__cICheatManager_(const EA::AutoRefCount_SP__cICheatManager_ *);
        AutoRefCount_SP__cICheatManager_(SP::cICheatManager *);
        AutoRefCount_SP__cICheatManager_();
        ~AutoRefCount_SP__cICheatManager_();
        EA::AutoRefCount_SP__cICheatManager_ * operator=(SP::cICheatManager *);
        SP::cICheatManager * operator*();
        SP::cICheatManager * operator->();
        operator SP::cICheatManager *();
        void Reset();
        void Attach(SP::cICheatManager *);
        SP::cICheatManager * Detach();
        void * * AsPPVoidParam();
        SP::cICheatManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cICheatManager_) == 0x4, "EA::AutoRefCount_SP__cICheatManager_ size mismatch vs pre-release PDB");
}
