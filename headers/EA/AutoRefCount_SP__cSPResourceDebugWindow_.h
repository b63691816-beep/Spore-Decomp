#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fa71, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPResourceDebugWindow;
}

namespace EA {
    class AutoRefCount_SP__cSPResourceDebugWindow_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPResourceDebugWindow * mpObject;  // 0x0
        AutoRefCount_SP__cSPResourceDebugWindow_(SP::cSPResourceDebugWindow *, EA::AutoRefCount_SP__cSPResourceDebugWindow_::NoAddRef);
        AutoRefCount_SP__cSPResourceDebugWindow_(const EA::AutoRefCount_SP__cSPResourceDebugWindow_ *);
        AutoRefCount_SP__cSPResourceDebugWindow_(SP::cSPResourceDebugWindow *);
        AutoRefCount_SP__cSPResourceDebugWindow_();
        ~AutoRefCount_SP__cSPResourceDebugWindow_();
        EA::AutoRefCount_SP__cSPResourceDebugWindow_ * operator=(SP::cSPResourceDebugWindow *);
        SP::cSPResourceDebugWindow * operator*();
        SP::cSPResourceDebugWindow * operator->();
        operator SP::cSPResourceDebugWindow *();
        void Reset();
        void Attach(SP::cSPResourceDebugWindow *);
        SP::cSPResourceDebugWindow * Detach();
        void * * AsPPVoidParam();
        SP::cSPResourceDebugWindow * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPResourceDebugWindow_) == 0x4, "EA::AutoRefCount_SP__cSPResourceDebugWindow_ size mismatch vs pre-release PDB");
}
