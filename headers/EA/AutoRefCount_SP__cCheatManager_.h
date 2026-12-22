#pragma once
// Generated from App1.pdb TPI stream - type_index=0x41788, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCheatManager;
}

namespace EA {
    class AutoRefCount_SP__cCheatManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCheatManager * mpObject;  // 0x0
        AutoRefCount_SP__cCheatManager_(SP::cCheatManager *, EA::AutoRefCount_SP__cCheatManager_::NoAddRef);
        AutoRefCount_SP__cCheatManager_(const EA::AutoRefCount_SP__cCheatManager_ *);
        AutoRefCount_SP__cCheatManager_(SP::cCheatManager *);
        AutoRefCount_SP__cCheatManager_();
        ~AutoRefCount_SP__cCheatManager_();
        EA::AutoRefCount_SP__cCheatManager_ * operator=(SP::cCheatManager *);
        SP::cCheatManager * operator*();
        SP::cCheatManager * operator->();
        operator SP::cCheatManager *();
        void Reset();
        void Attach(SP::cCheatManager *);
        SP::cCheatManager * Detach();
        void * * AsPPVoidParam();
        SP::cCheatManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCheatManager_) == 0x4, "EA::AutoRefCount_SP__cCheatManager_ size mismatch vs pre-release PDB");
}
