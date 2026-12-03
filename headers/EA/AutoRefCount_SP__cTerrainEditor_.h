#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5860c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainEditor;
}

namespace EA {
    class AutoRefCount_SP__cTerrainEditor_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTerrainEditor * mpObject;  // 0x0
        AutoRefCount_SP__cTerrainEditor_(SP::cTerrainEditor *, EA::AutoRefCount_SP__cTerrainEditor_::NoAddRef);
        AutoRefCount_SP__cTerrainEditor_(const EA::AutoRefCount_SP__cTerrainEditor_ *);
        AutoRefCount_SP__cTerrainEditor_(SP::cTerrainEditor *);
        AutoRefCount_SP__cTerrainEditor_();
        ~AutoRefCount_SP__cTerrainEditor_();
        EA::AutoRefCount_SP__cTerrainEditor_ * operator=(SP::cTerrainEditor *);
        SP::cTerrainEditor * operator*();
        SP::cTerrainEditor * operator->();
        operator SP::cTerrainEditor *();
        void Reset();
        void Attach(SP::cTerrainEditor *);
        SP::cTerrainEditor * Detach();
        void * * AsPPVoidParam();
        SP::cTerrainEditor * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTerrainEditor_) == 0x4, "EA::AutoRefCount_SP__cTerrainEditor_ size mismatch vs pre-release PDB");
}
