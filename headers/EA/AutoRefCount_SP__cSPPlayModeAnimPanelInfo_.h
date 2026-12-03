#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1f5a9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPlayModeAnimPanelInfo;
}

namespace EA {
    class AutoRefCount_SP__cSPPlayModeAnimPanelInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPlayModeAnimPanelInfo * mpObject;  // 0x0
        AutoRefCount_SP__cSPPlayModeAnimPanelInfo_(SP::cSPPlayModeAnimPanelInfo *, EA::AutoRefCount_SP__cSPPlayModeAnimPanelInfo_::NoAddRef);
        AutoRefCount_SP__cSPPlayModeAnimPanelInfo_(const EA::AutoRefCount_SP__cSPPlayModeAnimPanelInfo_ *);
        AutoRefCount_SP__cSPPlayModeAnimPanelInfo_(SP::cSPPlayModeAnimPanelInfo *);
        AutoRefCount_SP__cSPPlayModeAnimPanelInfo_();
        ~AutoRefCount_SP__cSPPlayModeAnimPanelInfo_();
        EA::AutoRefCount_SP__cSPPlayModeAnimPanelInfo_ * operator=(SP::cSPPlayModeAnimPanelInfo *);
        SP::cSPPlayModeAnimPanelInfo * operator*();
        SP::cSPPlayModeAnimPanelInfo * operator->();
        operator SP::cSPPlayModeAnimPanelInfo *();
        void Reset();
        void Attach(SP::cSPPlayModeAnimPanelInfo *);
        SP::cSPPlayModeAnimPanelInfo * Detach();
        void * * AsPPVoidParam();
        SP::cSPPlayModeAnimPanelInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPlayModeAnimPanelInfo_) == 0x4, "EA::AutoRefCount_SP__cSPPlayModeAnimPanelInfo_ size mismatch vs pre-release PDB");
}
