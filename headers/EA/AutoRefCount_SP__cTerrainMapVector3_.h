#pragma once
// Generated from App1.pdb TPI stream - type_index=0x26577, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainMapVector3;
}

namespace EA {
    class AutoRefCount_SP__cTerrainMapVector3_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTerrainMapVector3 * mpObject;  // 0x0
        AutoRefCount_SP__cTerrainMapVector3_(SP::cTerrainMapVector3 *, EA::AutoRefCount_SP__cTerrainMapVector3_::NoAddRef);
        AutoRefCount_SP__cTerrainMapVector3_(const EA::AutoRefCount_SP__cTerrainMapVector3_ *);
        AutoRefCount_SP__cTerrainMapVector3_(SP::cTerrainMapVector3 *);
        AutoRefCount_SP__cTerrainMapVector3_();
        ~AutoRefCount_SP__cTerrainMapVector3_();
        EA::AutoRefCount_SP__cTerrainMapVector3_ * operator=(SP::cTerrainMapVector3 *);
        SP::cTerrainMapVector3 * operator*();
        SP::cTerrainMapVector3 * operator->();
        operator SP::cTerrainMapVector3 *();
        void Reset();
        void Attach(SP::cTerrainMapVector3 *);
        SP::cTerrainMapVector3 * Detach();
        void * * AsPPVoidParam();
        SP::cTerrainMapVector3 * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTerrainMapVector3_) == 0x4, "EA::AutoRefCount_SP__cTerrainMapVector3_ size mismatch vs pre-release PDB");
}
