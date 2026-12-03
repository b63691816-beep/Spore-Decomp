#pragma once
// Generated from App1.pdb TPI stream - type_index=0x18fb0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIEffectsWorld;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_EA__Swarm__cIEffectsWorld_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            EA::Swarm::cIEffectsWorld * mpObject;  // 0x0
            AutoRefCount_EA__Swarm__cIEffectsWorld_(EA::Swarm::cIEffectsWorld *, EA::COM::AutoRefCount_EA__Swarm__cIEffectsWorld_::NoAddRef);
            AutoRefCount_EA__Swarm__cIEffectsWorld_(const EA::COM::AutoRefCount_EA__Swarm__cIEffectsWorld_ *);
            AutoRefCount_EA__Swarm__cIEffectsWorld_(EA::Swarm::cIEffectsWorld *);
            AutoRefCount_EA__Swarm__cIEffectsWorld_();
            ~AutoRefCount_EA__Swarm__cIEffectsWorld_();
            EA::COM::AutoRefCount_EA__Swarm__cIEffectsWorld_ * operator=(EA::Swarm::cIEffectsWorld *);
            EA::Swarm::cIEffectsWorld * operator*();
            EA::Swarm::cIEffectsWorld * operator->();
            operator EA::Swarm::cIEffectsWorld *();
            void Reset();
            void Attach(EA::Swarm::cIEffectsWorld *);
            EA::Swarm::cIEffectsWorld * Detach();
            void * * AsPPVoidParam();
            EA::Swarm::cIEffectsWorld * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_EA__Swarm__cIEffectsWorld_) == 0x4, "EA::COM::AutoRefCount_EA__Swarm__cIEffectsWorld_ size mismatch vs pre-release PDB");
    }
}
