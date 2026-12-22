#pragma once
// Generated from App1.pdb TPI stream - type_index=0x18d51, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIVisualEffect;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_EA__Swarm__cIVisualEffect_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            EA::Swarm::cIVisualEffect * mpObject;  // 0x0
            AutoRefCount_EA__Swarm__cIVisualEffect_(EA::Swarm::cIVisualEffect *, EA::COM::AutoRefCount_EA__Swarm__cIVisualEffect_::NoAddRef);
            AutoRefCount_EA__Swarm__cIVisualEffect_(const EA::COM::AutoRefCount_EA__Swarm__cIVisualEffect_ *);
            AutoRefCount_EA__Swarm__cIVisualEffect_(EA::Swarm::cIVisualEffect *);
            AutoRefCount_EA__Swarm__cIVisualEffect_();
            ~AutoRefCount_EA__Swarm__cIVisualEffect_();
            EA::COM::AutoRefCount_EA__Swarm__cIVisualEffect_ * operator=(EA::Swarm::cIVisualEffect *);
            EA::Swarm::cIVisualEffect * operator*();
            EA::Swarm::cIVisualEffect * operator->();
            operator EA::Swarm::cIVisualEffect *();
            void Reset();
            void Attach(EA::Swarm::cIVisualEffect *);
            EA::Swarm::cIVisualEffect * Detach();
            void * * AsPPVoidParam();
            EA::Swarm::cIVisualEffect * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_EA__Swarm__cIVisualEffect_) == 0x4, "EA::COM::AutoRefCount_EA__Swarm__cIVisualEffect_ size mismatch vs pre-release PDB");
    }
}
