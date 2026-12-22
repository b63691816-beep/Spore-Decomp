#pragma once
// Generated from App1.pdb TPI stream - type_index=0x14865, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameTerrainCursor;
}

namespace EA {
    class AutoRefCount_SP__cGameTerrainCursor_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGameTerrainCursor * mpObject;  // 0x0
        AutoRefCount_SP__cGameTerrainCursor_(SP::cGameTerrainCursor *, EA::AutoRefCount_SP__cGameTerrainCursor_::NoAddRef);
        AutoRefCount_SP__cGameTerrainCursor_(const EA::AutoRefCount_SP__cGameTerrainCursor_ *);
        AutoRefCount_SP__cGameTerrainCursor_(SP::cGameTerrainCursor *);
        AutoRefCount_SP__cGameTerrainCursor_();
        ~AutoRefCount_SP__cGameTerrainCursor_();
        EA::AutoRefCount_SP__cGameTerrainCursor_ * operator=(SP::cGameTerrainCursor *);
        SP::cGameTerrainCursor * operator*();
        SP::cGameTerrainCursor * operator->();
        operator SP::cGameTerrainCursor *();
        void Reset();
        void Attach(SP::cGameTerrainCursor *);
        SP::cGameTerrainCursor * Detach();
        void * * AsPPVoidParam();
        SP::cGameTerrainCursor * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGameTerrainCursor_) == 0x4, "EA::AutoRefCount_SP__cGameTerrainCursor_ size mismatch vs pre-release PDB");
}
