#pragma once
// Generated from App1.pdb TPI stream - type_index=0x265c3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIEffectsManager;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cIEffectsManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cIEffectsManager * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cIEffectsManager_(EA::Swarm::cIEffectsManager *, EA::AutoRefCount_EA__Swarm__cIEffectsManager_::NoAddRef);
        AutoRefCount_EA__Swarm__cIEffectsManager_(const EA::AutoRefCount_EA__Swarm__cIEffectsManager_ *);
        AutoRefCount_EA__Swarm__cIEffectsManager_(EA::Swarm::cIEffectsManager *);
        AutoRefCount_EA__Swarm__cIEffectsManager_();
        ~AutoRefCount_EA__Swarm__cIEffectsManager_();
        EA::AutoRefCount_EA__Swarm__cIEffectsManager_ * operator=(EA::Swarm::cIEffectsManager *);
        EA::Swarm::cIEffectsManager * operator*();
        EA::Swarm::cIEffectsManager * operator->();
        operator EA::Swarm::cIEffectsManager *();
        void Reset();
        void Attach(EA::Swarm::cIEffectsManager *);
        EA::Swarm::cIEffectsManager * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cIEffectsManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cIEffectsManager_) == 0x4, "EA::AutoRefCount_EA__Swarm__cIEffectsManager_ size mismatch vs pre-release PDB");
}
