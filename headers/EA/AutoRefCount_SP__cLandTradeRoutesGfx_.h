#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2cac0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLandTradeRoutesGfx;
}

namespace EA {
    class AutoRefCount_SP__cLandTradeRoutesGfx_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cLandTradeRoutesGfx * mpObject;  // 0x0
        AutoRefCount_SP__cLandTradeRoutesGfx_(SP::cLandTradeRoutesGfx *, EA::AutoRefCount_SP__cLandTradeRoutesGfx_::NoAddRef);
        AutoRefCount_SP__cLandTradeRoutesGfx_(const EA::AutoRefCount_SP__cLandTradeRoutesGfx_ *);
        AutoRefCount_SP__cLandTradeRoutesGfx_(SP::cLandTradeRoutesGfx *);
        AutoRefCount_SP__cLandTradeRoutesGfx_();
        ~AutoRefCount_SP__cLandTradeRoutesGfx_();
        EA::AutoRefCount_SP__cLandTradeRoutesGfx_ * operator=(SP::cLandTradeRoutesGfx *);
        SP::cLandTradeRoutesGfx * operator*();
        SP::cLandTradeRoutesGfx * operator->();
        operator SP::cLandTradeRoutesGfx *();
        void Reset();
        void Attach(SP::cLandTradeRoutesGfx *);
        SP::cLandTradeRoutesGfx * Detach();
        void * * AsPPVoidParam();
        SP::cLandTradeRoutesGfx * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cLandTradeRoutesGfx_) == 0x4, "EA::AutoRefCount_SP__cLandTradeRoutesGfx_ size mismatch vs pre-release PDB");
}
