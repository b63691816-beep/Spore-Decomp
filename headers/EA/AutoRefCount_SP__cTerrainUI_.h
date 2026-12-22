#pragma once
// Generated from App1.pdb TPI stream - type_index=0x572ec, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainUI;
}

namespace EA {
    class AutoRefCount_SP__cTerrainUI_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTerrainUI * mpObject;  // 0x0
        AutoRefCount_SP__cTerrainUI_(SP::cTerrainUI *, EA::AutoRefCount_SP__cTerrainUI_::NoAddRef);
        AutoRefCount_SP__cTerrainUI_(const EA::AutoRefCount_SP__cTerrainUI_ *);
        AutoRefCount_SP__cTerrainUI_(SP::cTerrainUI *);
        AutoRefCount_SP__cTerrainUI_();
        ~AutoRefCount_SP__cTerrainUI_();
        EA::AutoRefCount_SP__cTerrainUI_ * operator=(SP::cTerrainUI *);
        SP::cTerrainUI * operator*();
        SP::cTerrainUI * operator->();
        operator SP::cTerrainUI *();
        void Reset();
        void Attach(SP::cTerrainUI *);
        SP::cTerrainUI * Detach();
        void * * AsPPVoidParam();
        SP::cTerrainUI * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTerrainUI_) == 0x4, "EA::AutoRefCount_SP__cTerrainUI_ size mismatch vs pre-release PDB");
}
