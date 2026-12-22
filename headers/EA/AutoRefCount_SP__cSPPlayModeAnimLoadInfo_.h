#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1f583, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPlayModeAnimLoadInfo;
}

namespace EA {
    class AutoRefCount_SP__cSPPlayModeAnimLoadInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPlayModeAnimLoadInfo * mpObject;  // 0x0
        AutoRefCount_SP__cSPPlayModeAnimLoadInfo_(SP::cSPPlayModeAnimLoadInfo *, EA::AutoRefCount_SP__cSPPlayModeAnimLoadInfo_::NoAddRef);
        AutoRefCount_SP__cSPPlayModeAnimLoadInfo_(const EA::AutoRefCount_SP__cSPPlayModeAnimLoadInfo_ *);
        AutoRefCount_SP__cSPPlayModeAnimLoadInfo_(SP::cSPPlayModeAnimLoadInfo *);
        AutoRefCount_SP__cSPPlayModeAnimLoadInfo_();
        ~AutoRefCount_SP__cSPPlayModeAnimLoadInfo_();
        EA::AutoRefCount_SP__cSPPlayModeAnimLoadInfo_ * operator=(SP::cSPPlayModeAnimLoadInfo *);
        SP::cSPPlayModeAnimLoadInfo * operator*();
        SP::cSPPlayModeAnimLoadInfo * operator->();
        operator SP::cSPPlayModeAnimLoadInfo *();
        void Reset();
        void Attach(SP::cSPPlayModeAnimLoadInfo *);
        SP::cSPPlayModeAnimLoadInfo * Detach();
        void * * AsPPVoidParam();
        SP::cSPPlayModeAnimLoadInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPlayModeAnimLoadInfo_) == 0x4, "EA::AutoRefCount_SP__cSPPlayModeAnimLoadInfo_ size mismatch vs pre-release PDB");
}
