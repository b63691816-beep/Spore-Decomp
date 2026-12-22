#pragma once
// Generated from App1.pdb TPI stream - type_index=0x257cc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRenderConvolutionShadow;
}

namespace EA {
    class AutoRefCount_SP__cRenderConvolutionShadow_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cRenderConvolutionShadow * mpObject;  // 0x0
        AutoRefCount_SP__cRenderConvolutionShadow_(SP::cRenderConvolutionShadow *, EA::AutoRefCount_SP__cRenderConvolutionShadow_::NoAddRef);
        AutoRefCount_SP__cRenderConvolutionShadow_(const EA::AutoRefCount_SP__cRenderConvolutionShadow_ *);
        AutoRefCount_SP__cRenderConvolutionShadow_(SP::cRenderConvolutionShadow *);
        AutoRefCount_SP__cRenderConvolutionShadow_();
        ~AutoRefCount_SP__cRenderConvolutionShadow_();
        EA::AutoRefCount_SP__cRenderConvolutionShadow_ * operator=(SP::cRenderConvolutionShadow *);
        SP::cRenderConvolutionShadow * operator*();
        SP::cRenderConvolutionShadow * operator->();
        operator SP::cRenderConvolutionShadow *();
        void Reset();
        void Attach(SP::cRenderConvolutionShadow *);
        SP::cRenderConvolutionShadow * Detach();
        void * * AsPPVoidParam();
        SP::cRenderConvolutionShadow * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cRenderConvolutionShadow_) == 0x4, "EA::AutoRefCount_SP__cRenderConvolutionShadow_ size mismatch vs pre-release PDB");
}
