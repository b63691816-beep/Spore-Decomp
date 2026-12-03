#pragma once
// Generated from App1.pdb TPI stream - type_index=0x369b6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIDecalManager;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cIDecalManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cIDecalManager * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cIDecalManager_(EA::Swarm::cIDecalManager *, EA::AutoRefCount_EA__Swarm__cIDecalManager_::NoAddRef);
        AutoRefCount_EA__Swarm__cIDecalManager_(const EA::AutoRefCount_EA__Swarm__cIDecalManager_ *);
        AutoRefCount_EA__Swarm__cIDecalManager_(EA::Swarm::cIDecalManager *);
        AutoRefCount_EA__Swarm__cIDecalManager_();
        ~AutoRefCount_EA__Swarm__cIDecalManager_();
        EA::AutoRefCount_EA__Swarm__cIDecalManager_ * operator=(EA::Swarm::cIDecalManager *);
        EA::Swarm::cIDecalManager * operator*();
        EA::Swarm::cIDecalManager * operator->();
        operator EA::Swarm::cIDecalManager *();
        void Reset();
        void Attach(EA::Swarm::cIDecalManager *);
        EA::Swarm::cIDecalManager * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cIDecalManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cIDecalManager_) == 0x4, "EA::AutoRefCount_EA__Swarm__cIDecalManager_ size mismatch vs pre-release PDB");
}
