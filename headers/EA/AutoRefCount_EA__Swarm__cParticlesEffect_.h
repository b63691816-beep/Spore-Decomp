#pragma once
// Generated from App1.pdb TPI stream - type_index=0x26506, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cParticlesEffect;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cParticlesEffect_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cParticlesEffect * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cParticlesEffect_(EA::Swarm::cParticlesEffect *, EA::AutoRefCount_EA__Swarm__cParticlesEffect_::NoAddRef);
        AutoRefCount_EA__Swarm__cParticlesEffect_(const EA::AutoRefCount_EA__Swarm__cParticlesEffect_ *);
        AutoRefCount_EA__Swarm__cParticlesEffect_(EA::Swarm::cParticlesEffect *);
        AutoRefCount_EA__Swarm__cParticlesEffect_();
        ~AutoRefCount_EA__Swarm__cParticlesEffect_();
        EA::AutoRefCount_EA__Swarm__cParticlesEffect_ * operator=(EA::Swarm::cParticlesEffect *);
        EA::Swarm::cParticlesEffect * operator*();
        EA::Swarm::cParticlesEffect * operator->();
        operator EA::Swarm::cParticlesEffect *();
        void Reset();
        void Attach(EA::Swarm::cParticlesEffect *);
        EA::Swarm::cParticlesEffect * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cParticlesEffect * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cParticlesEffect_) == 0x4, "EA::AutoRefCount_EA__Swarm__cParticlesEffect_ size mismatch vs pre-release PDB");
}
