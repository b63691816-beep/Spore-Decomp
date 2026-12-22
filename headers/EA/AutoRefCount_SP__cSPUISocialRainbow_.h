#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1b174, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUISocialRainbow;
}

namespace EA {
    class AutoRefCount_SP__cSPUISocialRainbow_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUISocialRainbow * mpObject;  // 0x0
        AutoRefCount_SP__cSPUISocialRainbow_(SP::cSPUISocialRainbow *, EA::AutoRefCount_SP__cSPUISocialRainbow_::NoAddRef);
        AutoRefCount_SP__cSPUISocialRainbow_(const EA::AutoRefCount_SP__cSPUISocialRainbow_ *);
        AutoRefCount_SP__cSPUISocialRainbow_(SP::cSPUISocialRainbow *);
        AutoRefCount_SP__cSPUISocialRainbow_();
        ~AutoRefCount_SP__cSPUISocialRainbow_();
        EA::AutoRefCount_SP__cSPUISocialRainbow_ * operator=(SP::cSPUISocialRainbow *);
        SP::cSPUISocialRainbow * operator*();
        SP::cSPUISocialRainbow * operator->();
        operator SP::cSPUISocialRainbow *();
        void Reset();
        void Attach(SP::cSPUISocialRainbow *);
        SP::cSPUISocialRainbow * Detach();
        void * * AsPPVoidParam();
        SP::cSPUISocialRainbow * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUISocialRainbow_) == 0x4, "EA::AutoRefCount_SP__cSPUISocialRainbow_ size mismatch vs pre-release PDB");
}
