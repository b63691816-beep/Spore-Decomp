#pragma once
// Generated from App1.pdb TPI stream - type_index=0x58293, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cSurfaceDecalManager;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cSurfaceDecalManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cSurfaceDecalManager * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cSurfaceDecalManager_(EA::Swarm::cSurfaceDecalManager *, EA::AutoRefCount_EA__Swarm__cSurfaceDecalManager_::NoAddRef);
        AutoRefCount_EA__Swarm__cSurfaceDecalManager_(const EA::AutoRefCount_EA__Swarm__cSurfaceDecalManager_ *);
        AutoRefCount_EA__Swarm__cSurfaceDecalManager_(EA::Swarm::cSurfaceDecalManager *);
        AutoRefCount_EA__Swarm__cSurfaceDecalManager_();
        ~AutoRefCount_EA__Swarm__cSurfaceDecalManager_();
        EA::AutoRefCount_EA__Swarm__cSurfaceDecalManager_ * operator=(EA::Swarm::cSurfaceDecalManager *);
        EA::Swarm::cSurfaceDecalManager * operator*();
        EA::Swarm::cSurfaceDecalManager * operator->();
        operator EA::Swarm::cSurfaceDecalManager *();
        void Reset();
        void Attach(EA::Swarm::cSurfaceDecalManager *);
        EA::Swarm::cSurfaceDecalManager * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cSurfaceDecalManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cSurfaceDecalManager_) == 0x4, "EA::AutoRefCount_EA__Swarm__cSurfaceDecalManager_ size mismatch vs pre-release PDB");
}
