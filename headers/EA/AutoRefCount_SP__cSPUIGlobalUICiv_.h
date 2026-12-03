#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1d495, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIGlobalUICiv;
}

namespace EA {
    class AutoRefCount_SP__cSPUIGlobalUICiv_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIGlobalUICiv * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIGlobalUICiv_(SP::cSPUIGlobalUICiv *, EA::AutoRefCount_SP__cSPUIGlobalUICiv_::NoAddRef);
        AutoRefCount_SP__cSPUIGlobalUICiv_(const EA::AutoRefCount_SP__cSPUIGlobalUICiv_ *);
        AutoRefCount_SP__cSPUIGlobalUICiv_(SP::cSPUIGlobalUICiv *);
        AutoRefCount_SP__cSPUIGlobalUICiv_();
        ~AutoRefCount_SP__cSPUIGlobalUICiv_();
        EA::AutoRefCount_SP__cSPUIGlobalUICiv_ * operator=(SP::cSPUIGlobalUICiv *);
        SP::cSPUIGlobalUICiv * operator*();
        SP::cSPUIGlobalUICiv * operator->();
        operator SP::cSPUIGlobalUICiv *();
        void Reset();
        void Attach(SP::cSPUIGlobalUICiv *);
        SP::cSPUIGlobalUICiv * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIGlobalUICiv * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIGlobalUICiv_) == 0x4, "EA::AutoRefCount_SP__cSPUIGlobalUICiv_ size mismatch vs pre-release PDB");
}
