#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2caa6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSeaTradeRoutesGfx;
}

namespace EA {
    class AutoRefCount_SP__cSeaTradeRoutesGfx_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSeaTradeRoutesGfx * mpObject;  // 0x0
        AutoRefCount_SP__cSeaTradeRoutesGfx_(SP::cSeaTradeRoutesGfx *, EA::AutoRefCount_SP__cSeaTradeRoutesGfx_::NoAddRef);
        AutoRefCount_SP__cSeaTradeRoutesGfx_(const EA::AutoRefCount_SP__cSeaTradeRoutesGfx_ *);
        AutoRefCount_SP__cSeaTradeRoutesGfx_(SP::cSeaTradeRoutesGfx *);
        AutoRefCount_SP__cSeaTradeRoutesGfx_();
        ~AutoRefCount_SP__cSeaTradeRoutesGfx_();
        EA::AutoRefCount_SP__cSeaTradeRoutesGfx_ * operator=(SP::cSeaTradeRoutesGfx *);
        SP::cSeaTradeRoutesGfx * operator*();
        SP::cSeaTradeRoutesGfx * operator->();
        operator SP::cSeaTradeRoutesGfx *();
        void Reset();
        void Attach(SP::cSeaTradeRoutesGfx *);
        SP::cSeaTradeRoutesGfx * Detach();
        void * * AsPPVoidParam();
        SP::cSeaTradeRoutesGfx * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSeaTradeRoutesGfx_) == 0x4, "EA::AutoRefCount_SP__cSeaTradeRoutesGfx_ size mismatch vs pre-release PDB");
}
