#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2c233, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainMapUint32;
}

namespace EA {
    class AutoRefCount_SP__cTerrainMapUint32_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTerrainMapUint32 * mpObject;  // 0x0
        AutoRefCount_SP__cTerrainMapUint32_(SP::cTerrainMapUint32 *, EA::AutoRefCount_SP__cTerrainMapUint32_::NoAddRef);
        AutoRefCount_SP__cTerrainMapUint32_(const EA::AutoRefCount_SP__cTerrainMapUint32_ *);
        AutoRefCount_SP__cTerrainMapUint32_(SP::cTerrainMapUint32 *);
        AutoRefCount_SP__cTerrainMapUint32_();
        ~AutoRefCount_SP__cTerrainMapUint32_();
        EA::AutoRefCount_SP__cTerrainMapUint32_ * operator=(SP::cTerrainMapUint32 *);
        SP::cTerrainMapUint32 * operator*();
        SP::cTerrainMapUint32 * operator->();
        operator SP::cTerrainMapUint32 *();
        void Reset();
        void Attach(SP::cTerrainMapUint32 *);
        SP::cTerrainMapUint32 * Detach();
        void * * AsPPVoidParam();
        SP::cTerrainMapUint32 * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTerrainMapUint32_) == 0x4, "EA::AutoRefCount_SP__cTerrainMapUint32_ size mismatch vs pre-release PDB");
}
