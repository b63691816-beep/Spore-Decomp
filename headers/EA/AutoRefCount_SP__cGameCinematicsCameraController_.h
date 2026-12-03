#pragma once
// Generated from App1.pdb TPI stream - type_index=0x88d3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameCinematicsCameraController;
}

namespace EA {
    class AutoRefCount_SP__cGameCinematicsCameraController_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGameCinematicsCameraController * mpObject;  // 0x0
        AutoRefCount_SP__cGameCinematicsCameraController_(SP::cGameCinematicsCameraController *, EA::AutoRefCount_SP__cGameCinematicsCameraController_::NoAddRef);
        AutoRefCount_SP__cGameCinematicsCameraController_(const EA::AutoRefCount_SP__cGameCinematicsCameraController_ *);
        AutoRefCount_SP__cGameCinematicsCameraController_(SP::cGameCinematicsCameraController *);
        AutoRefCount_SP__cGameCinematicsCameraController_();
        ~AutoRefCount_SP__cGameCinematicsCameraController_();
        EA::AutoRefCount_SP__cGameCinematicsCameraController_ * operator=(SP::cGameCinematicsCameraController *);
        SP::cGameCinematicsCameraController * operator*();
        SP::cGameCinematicsCameraController * operator->();
        operator SP::cGameCinematicsCameraController *();
        void Reset();
        void Attach(SP::cGameCinematicsCameraController *);
        SP::cGameCinematicsCameraController * Detach();
        void * * AsPPVoidParam();
        SP::cGameCinematicsCameraController * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGameCinematicsCameraController_) == 0x4, "EA::AutoRefCount_SP__cGameCinematicsCameraController_ size mismatch vs pre-release PDB");
}
