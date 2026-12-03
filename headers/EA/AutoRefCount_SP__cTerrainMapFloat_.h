#pragma once
// Generated from App1.pdb TPI stream - type_index=0x26549, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainMapFloat;
}

namespace EA {
    class AutoRefCount_SP__cTerrainMapFloat_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTerrainMapFloat * mpObject;  // 0x0
        AutoRefCount_SP__cTerrainMapFloat_(SP::cTerrainMapFloat *, EA::AutoRefCount_SP__cTerrainMapFloat_::NoAddRef);
        AutoRefCount_SP__cTerrainMapFloat_(const EA::AutoRefCount_SP__cTerrainMapFloat_ *);
        AutoRefCount_SP__cTerrainMapFloat_(SP::cTerrainMapFloat *);
        AutoRefCount_SP__cTerrainMapFloat_();
        ~AutoRefCount_SP__cTerrainMapFloat_();
        EA::AutoRefCount_SP__cTerrainMapFloat_ * operator=(SP::cTerrainMapFloat *);
        SP::cTerrainMapFloat * operator*();
        SP::cTerrainMapFloat * operator->();
        operator SP::cTerrainMapFloat *();
        void Reset();
        void Attach(SP::cTerrainMapFloat *);
        SP::cTerrainMapFloat * Detach();
        void * * AsPPVoidParam();
        SP::cTerrainMapFloat * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTerrainMapFloat_) == 0x4, "EA::AutoRefCount_SP__cTerrainMapFloat_ size mismatch vs pre-release PDB");
}
