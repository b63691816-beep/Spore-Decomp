#pragma once
// Generated from App1.pdb TPI stream - type_index=0x6421, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainMapBase;
}

namespace EA {
    class AutoRefCount_SP__cTerrainMapBase_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTerrainMapBase * mpObject;  // 0x0
        AutoRefCount_SP__cTerrainMapBase_(SP::cTerrainMapBase *, EA::AutoRefCount_SP__cTerrainMapBase_::NoAddRef);
        AutoRefCount_SP__cTerrainMapBase_(const EA::AutoRefCount_SP__cTerrainMapBase_ *);
        AutoRefCount_SP__cTerrainMapBase_(SP::cTerrainMapBase *);
        AutoRefCount_SP__cTerrainMapBase_();
        ~AutoRefCount_SP__cTerrainMapBase_();
        EA::AutoRefCount_SP__cTerrainMapBase_ * operator=(SP::cTerrainMapBase *);
        SP::cTerrainMapBase * operator*();
        SP::cTerrainMapBase * operator->();
        operator SP::cTerrainMapBase *();
        void Reset();
        void Attach(SP::cTerrainMapBase *);
        SP::cTerrainMapBase * Detach();
        void * * AsPPVoidParam();
        SP::cTerrainMapBase * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTerrainMapBase_) == 0x4, "EA::AutoRefCount_SP__cTerrainMapBase_ size mismatch vs pre-release PDB");
}
