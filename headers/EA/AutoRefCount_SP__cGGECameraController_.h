#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1f35a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGGECameraController;
}

namespace EA {
    class AutoRefCount_SP__cGGECameraController_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGGECameraController * mpObject;  // 0x0
        AutoRefCount_SP__cGGECameraController_(SP::cGGECameraController *, EA::AutoRefCount_SP__cGGECameraController_::NoAddRef);
        AutoRefCount_SP__cGGECameraController_(const EA::AutoRefCount_SP__cGGECameraController_ *);
        AutoRefCount_SP__cGGECameraController_(SP::cGGECameraController *);
        AutoRefCount_SP__cGGECameraController_();
        ~AutoRefCount_SP__cGGECameraController_();
        EA::AutoRefCount_SP__cGGECameraController_ * operator=(SP::cGGECameraController *);
        SP::cGGECameraController * operator*();
        SP::cGGECameraController * operator->();
        operator SP::cGGECameraController *();
        void Reset();
        void Attach(SP::cGGECameraController *);
        SP::cGGECameraController * Detach();
        void * * AsPPVoidParam();
        SP::cGGECameraController * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGGECameraController_) == 0x4, "EA::AutoRefCount_SP__cGGECameraController_ size mismatch vs pre-release PDB");
}
