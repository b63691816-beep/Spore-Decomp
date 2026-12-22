#pragma once
// Generated from App1.pdb TPI stream - type_index=0xf3c7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIFeedEdit;
}

namespace EA {
    class AutoRefCount_SP__cSPUIFeedEdit_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIFeedEdit * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIFeedEdit_(SP::cSPUIFeedEdit *, EA::AutoRefCount_SP__cSPUIFeedEdit_::NoAddRef);
        AutoRefCount_SP__cSPUIFeedEdit_(const EA::AutoRefCount_SP__cSPUIFeedEdit_ *);
        AutoRefCount_SP__cSPUIFeedEdit_(SP::cSPUIFeedEdit *);
        AutoRefCount_SP__cSPUIFeedEdit_();
        ~AutoRefCount_SP__cSPUIFeedEdit_();
        EA::AutoRefCount_SP__cSPUIFeedEdit_ * operator=(SP::cSPUIFeedEdit *);
        SP::cSPUIFeedEdit * operator*();
        SP::cSPUIFeedEdit * operator->();
        operator SP::cSPUIFeedEdit *();
        void Reset();
        void Attach(SP::cSPUIFeedEdit *);
        SP::cSPUIFeedEdit * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIFeedEdit * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIFeedEdit_) == 0x4, "EA::AutoRefCount_SP__cSPUIFeedEdit_ size mismatch vs pre-release PDB");
}
