#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2ca8c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAirTradeRoutesGfx;
}

namespace EA {
    class AutoRefCount_SP__cAirTradeRoutesGfx_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cAirTradeRoutesGfx * mpObject;  // 0x0
        AutoRefCount_SP__cAirTradeRoutesGfx_(SP::cAirTradeRoutesGfx *, EA::AutoRefCount_SP__cAirTradeRoutesGfx_::NoAddRef);
        AutoRefCount_SP__cAirTradeRoutesGfx_(const EA::AutoRefCount_SP__cAirTradeRoutesGfx_ *);
        AutoRefCount_SP__cAirTradeRoutesGfx_(SP::cAirTradeRoutesGfx *);
        AutoRefCount_SP__cAirTradeRoutesGfx_();
        ~AutoRefCount_SP__cAirTradeRoutesGfx_();
        EA::AutoRefCount_SP__cAirTradeRoutesGfx_ * operator=(SP::cAirTradeRoutesGfx *);
        SP::cAirTradeRoutesGfx * operator*();
        SP::cAirTradeRoutesGfx * operator->();
        operator SP::cAirTradeRoutesGfx *();
        void Reset();
        void Attach(SP::cAirTradeRoutesGfx *);
        SP::cAirTradeRoutesGfx * Detach();
        void * * AsPPVoidParam();
        SP::cAirTradeRoutesGfx * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cAirTradeRoutesGfx_) == 0x4, "EA::AutoRefCount_SP__cAirTradeRoutesGfx_ size mismatch vs pre-release PDB");
}
