#pragma once
// Generated from App1.pdb TPI stream - type_index=0x36986, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cEffectsWorld;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cEffectsWorld_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cEffectsWorld * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cEffectsWorld_(EA::Swarm::cEffectsWorld *, EA::AutoRefCount_EA__Swarm__cEffectsWorld_::NoAddRef);
        AutoRefCount_EA__Swarm__cEffectsWorld_(const EA::AutoRefCount_EA__Swarm__cEffectsWorld_ *);
        AutoRefCount_EA__Swarm__cEffectsWorld_(EA::Swarm::cEffectsWorld *);
        AutoRefCount_EA__Swarm__cEffectsWorld_();
        ~AutoRefCount_EA__Swarm__cEffectsWorld_();
        EA::AutoRefCount_EA__Swarm__cEffectsWorld_ * operator=(EA::Swarm::cEffectsWorld *);
        EA::Swarm::cEffectsWorld * operator*();
        EA::Swarm::cEffectsWorld * operator->();
        operator EA::Swarm::cEffectsWorld *();
        void Reset();
        void Attach(EA::Swarm::cEffectsWorld *);
        EA::Swarm::cEffectsWorld * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cEffectsWorld * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cEffectsWorld_) == 0x4, "EA::AutoRefCount_EA__Swarm__cEffectsWorld_ size mismatch vs pre-release PDB");
}
