#pragma once
// Generated from App1.pdb TPI stream - type_index=0x65e5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainMapSet;
}

namespace EA {
    class AutoRefCount_SP__cTerrainMapSet_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTerrainMapSet * mpObject;  // 0x0
        AutoRefCount_SP__cTerrainMapSet_(SP::cTerrainMapSet *, EA::AutoRefCount_SP__cTerrainMapSet_::NoAddRef);
        AutoRefCount_SP__cTerrainMapSet_(const EA::AutoRefCount_SP__cTerrainMapSet_ *);
        AutoRefCount_SP__cTerrainMapSet_(SP::cTerrainMapSet *);
        AutoRefCount_SP__cTerrainMapSet_();
        ~AutoRefCount_SP__cTerrainMapSet_();
        EA::AutoRefCount_SP__cTerrainMapSet_ * operator=(SP::cTerrainMapSet *);
        SP::cTerrainMapSet * operator*();
        SP::cTerrainMapSet * operator->();
        operator SP::cTerrainMapSet *();
        void Reset();
        void Attach(SP::cTerrainMapSet *);
        SP::cTerrainMapSet * Detach();
        void * * AsPPVoidParam();
        SP::cTerrainMapSet * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTerrainMapSet_) == 0x4, "EA::AutoRefCount_SP__cTerrainMapSet_ size mismatch vs pre-release PDB");
}
