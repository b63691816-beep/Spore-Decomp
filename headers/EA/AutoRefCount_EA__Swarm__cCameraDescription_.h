#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5db94, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cCameraDescription;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cCameraDescription_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cCameraDescription * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cCameraDescription_(EA::Swarm::cCameraDescription *, EA::AutoRefCount_EA__Swarm__cCameraDescription_::NoAddRef);
        AutoRefCount_EA__Swarm__cCameraDescription_(const EA::AutoRefCount_EA__Swarm__cCameraDescription_ *);
        AutoRefCount_EA__Swarm__cCameraDescription_(EA::Swarm::cCameraDescription *);
        AutoRefCount_EA__Swarm__cCameraDescription_();
        ~AutoRefCount_EA__Swarm__cCameraDescription_();
        EA::AutoRefCount_EA__Swarm__cCameraDescription_ * operator=(EA::Swarm::cCameraDescription *);
        EA::Swarm::cCameraDescription * operator*();
        EA::Swarm::cCameraDescription * operator->();
        operator EA::Swarm::cCameraDescription *();
        void Reset();
        void Attach(EA::Swarm::cCameraDescription *);
        EA::Swarm::cCameraDescription * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cCameraDescription * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cCameraDescription_) == 0x4, "EA::AutoRefCount_EA__Swarm__cCameraDescription_ size mismatch vs pre-release PDB");
}
