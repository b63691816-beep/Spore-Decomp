#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1aad8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIMineralBar;
}

namespace EA {
    class AutoRefCount_SP__cSPUIMineralBar_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIMineralBar * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIMineralBar_(SP::cSPUIMineralBar *, EA::AutoRefCount_SP__cSPUIMineralBar_::NoAddRef);
        AutoRefCount_SP__cSPUIMineralBar_(const EA::AutoRefCount_SP__cSPUIMineralBar_ *);
        AutoRefCount_SP__cSPUIMineralBar_(SP::cSPUIMineralBar *);
        AutoRefCount_SP__cSPUIMineralBar_();
        ~AutoRefCount_SP__cSPUIMineralBar_();
        EA::AutoRefCount_SP__cSPUIMineralBar_ * operator=(SP::cSPUIMineralBar *);
        SP::cSPUIMineralBar * operator*();
        SP::cSPUIMineralBar * operator->();
        operator SP::cSPUIMineralBar *();
        void Reset();
        void Attach(SP::cSPUIMineralBar *);
        SP::cSPUIMineralBar * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIMineralBar * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIMineralBar_) == 0x4, "EA::AutoRefCount_SP__cSPUIMineralBar_ size mismatch vs pre-release PDB");
}
