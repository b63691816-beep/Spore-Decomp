#pragma once
// Generated from App1.pdb TPI stream - type_index=0x575a5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainCameraController;
}

namespace EA {
    class AutoRefCount_SP__cTerrainCameraController_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cTerrainCameraController * mpObject;  // 0x0
        AutoRefCount_SP__cTerrainCameraController_(SP::cTerrainCameraController *, EA::AutoRefCount_SP__cTerrainCameraController_::NoAddRef);
        AutoRefCount_SP__cTerrainCameraController_(const EA::AutoRefCount_SP__cTerrainCameraController_ *);
        AutoRefCount_SP__cTerrainCameraController_(SP::cTerrainCameraController *);
        AutoRefCount_SP__cTerrainCameraController_();
        ~AutoRefCount_SP__cTerrainCameraController_();
        EA::AutoRefCount_SP__cTerrainCameraController_ * operator=(SP::cTerrainCameraController *);
        SP::cTerrainCameraController * operator*();
        SP::cTerrainCameraController * operator->();
        operator SP::cTerrainCameraController *();
        void Reset();
        void Attach(SP::cTerrainCameraController *);
        SP::cTerrainCameraController * Detach();
        void * * AsPPVoidParam();
        SP::cTerrainCameraController * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cTerrainCameraController_) == 0x4, "EA::AutoRefCount_SP__cTerrainCameraController_ size mismatch vs pre-release PDB");
}
