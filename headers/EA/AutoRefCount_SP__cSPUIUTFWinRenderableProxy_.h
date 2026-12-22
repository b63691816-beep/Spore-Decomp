#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1af72, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIUTFWinRenderableProxy;
}

namespace EA {
    class AutoRefCount_SP__cSPUIUTFWinRenderableProxy_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIUTFWinRenderableProxy * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIUTFWinRenderableProxy_(SP::cSPUIUTFWinRenderableProxy *, EA::AutoRefCount_SP__cSPUIUTFWinRenderableProxy_::NoAddRef);
        AutoRefCount_SP__cSPUIUTFWinRenderableProxy_(const EA::AutoRefCount_SP__cSPUIUTFWinRenderableProxy_ *);
        AutoRefCount_SP__cSPUIUTFWinRenderableProxy_(SP::cSPUIUTFWinRenderableProxy *);
        AutoRefCount_SP__cSPUIUTFWinRenderableProxy_();
        ~AutoRefCount_SP__cSPUIUTFWinRenderableProxy_();
        EA::AutoRefCount_SP__cSPUIUTFWinRenderableProxy_ * operator=(SP::cSPUIUTFWinRenderableProxy *);
        SP::cSPUIUTFWinRenderableProxy * operator*();
        SP::cSPUIUTFWinRenderableProxy * operator->();
        operator SP::cSPUIUTFWinRenderableProxy *();
        void Reset();
        void Attach(SP::cSPUIUTFWinRenderableProxy *);
        SP::cSPUIUTFWinRenderableProxy * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIUTFWinRenderableProxy * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIUTFWinRenderableProxy_) == 0x4, "EA::AutoRefCount_SP__cSPUIUTFWinRenderableProxy_ size mismatch vs pre-release PDB");
}
