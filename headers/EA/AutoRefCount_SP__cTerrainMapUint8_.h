#pragma once
// Generated from App1.pdb TPI stream - type_index=0x25a96, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainMapUint8;
}

namespace EA {
    class AutoRefCount_SP__cTerrainMapUint8_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTerrainMapUint8 * mpObject;  // 0x0
        AutoRefCount_SP__cTerrainMapUint8_(SP::cTerrainMapUint8 *, EA::AutoRefCount_SP__cTerrainMapUint8_::NoAddRef);
        AutoRefCount_SP__cTerrainMapUint8_(const EA::AutoRefCount_SP__cTerrainMapUint8_ *);
        AutoRefCount_SP__cTerrainMapUint8_(SP::cTerrainMapUint8 *);
        AutoRefCount_SP__cTerrainMapUint8_();
        ~AutoRefCount_SP__cTerrainMapUint8_();
        EA::AutoRefCount_SP__cTerrainMapUint8_ * operator=(SP::cTerrainMapUint8 *);
        SP::cTerrainMapUint8 * operator*();
        SP::cTerrainMapUint8 * operator->();
        operator SP::cTerrainMapUint8 *();
        void Reset();
        void Attach(SP::cTerrainMapUint8 *);
        SP::cTerrainMapUint8 * Detach();
        void * * AsPPVoidParam();
        SP::cTerrainMapUint8 * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTerrainMapUint8_) == 0x4, "EA::AutoRefCount_SP__cTerrainMapUint8_ size mismatch vs pre-release PDB");
}
