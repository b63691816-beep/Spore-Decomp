#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2c219, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainMapUint16;
}

namespace EA {
    class AutoRefCount_SP__cTerrainMapUint16_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTerrainMapUint16 * mpObject;  // 0x0
        AutoRefCount_SP__cTerrainMapUint16_(SP::cTerrainMapUint16 *, EA::AutoRefCount_SP__cTerrainMapUint16_::NoAddRef);
        AutoRefCount_SP__cTerrainMapUint16_(const EA::AutoRefCount_SP__cTerrainMapUint16_ *);
        AutoRefCount_SP__cTerrainMapUint16_(SP::cTerrainMapUint16 *);
        AutoRefCount_SP__cTerrainMapUint16_();
        ~AutoRefCount_SP__cTerrainMapUint16_();
        EA::AutoRefCount_SP__cTerrainMapUint16_ * operator=(SP::cTerrainMapUint16 *);
        SP::cTerrainMapUint16 * operator*();
        SP::cTerrainMapUint16 * operator->();
        operator SP::cTerrainMapUint16 *();
        void Reset();
        void Attach(SP::cTerrainMapUint16 *);
        SP::cTerrainMapUint16 * Detach();
        void * * AsPPVoidParam();
        SP::cTerrainMapUint16 * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTerrainMapUint16_) == 0x4, "EA::AutoRefCount_SP__cTerrainMapUint16_ size mismatch vs pre-release PDB");
}
