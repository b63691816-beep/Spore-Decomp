#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1eb20, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPlayModeUI;
}

namespace EA {
    class AutoRefCount_SP__cSPPlayModeUI_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPlayModeUI * mpObject;  // 0x0
        AutoRefCount_SP__cSPPlayModeUI_(SP::cSPPlayModeUI *, EA::AutoRefCount_SP__cSPPlayModeUI_::NoAddRef);
        AutoRefCount_SP__cSPPlayModeUI_(const EA::AutoRefCount_SP__cSPPlayModeUI_ *);
        AutoRefCount_SP__cSPPlayModeUI_(SP::cSPPlayModeUI *);
        AutoRefCount_SP__cSPPlayModeUI_();
        ~AutoRefCount_SP__cSPPlayModeUI_();
        EA::AutoRefCount_SP__cSPPlayModeUI_ * operator=(SP::cSPPlayModeUI *);
        SP::cSPPlayModeUI * operator*();
        SP::cSPPlayModeUI * operator->();
        operator SP::cSPPlayModeUI *();
        void Reset();
        void Attach(SP::cSPPlayModeUI *);
        SP::cSPPlayModeUI * Detach();
        void * * AsPPVoidParam();
        SP::cSPPlayModeUI * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPlayModeUI_) == 0x4, "EA::AutoRefCount_SP__cSPPlayModeUI_ size mismatch vs pre-release PDB");
}
