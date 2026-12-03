#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5e12f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cMetaParticlesEffect;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cMetaParticlesEffect_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cMetaParticlesEffect * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cMetaParticlesEffect_(EA::Swarm::cMetaParticlesEffect *, EA::AutoRefCount_EA__Swarm__cMetaParticlesEffect_::NoAddRef);
        AutoRefCount_EA__Swarm__cMetaParticlesEffect_(const EA::AutoRefCount_EA__Swarm__cMetaParticlesEffect_ *);
        AutoRefCount_EA__Swarm__cMetaParticlesEffect_(EA::Swarm::cMetaParticlesEffect *);
        AutoRefCount_EA__Swarm__cMetaParticlesEffect_();
        ~AutoRefCount_EA__Swarm__cMetaParticlesEffect_();
        EA::AutoRefCount_EA__Swarm__cMetaParticlesEffect_ * operator=(EA::Swarm::cMetaParticlesEffect *);
        EA::Swarm::cMetaParticlesEffect * operator*();
        EA::Swarm::cMetaParticlesEffect * operator->();
        operator EA::Swarm::cMetaParticlesEffect *();
        void Reset();
        void Attach(EA::Swarm::cMetaParticlesEffect *);
        EA::Swarm::cMetaParticlesEffect * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cMetaParticlesEffect * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cMetaParticlesEffect_) == 0x4, "EA::AutoRefCount_EA__Swarm__cMetaParticlesEffect_ size mismatch vs pre-release PDB");
}
