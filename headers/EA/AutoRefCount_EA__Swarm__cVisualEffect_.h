#pragma once
// Generated from App1.pdb TPI stream - type_index=0x36953, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cVisualEffect;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cVisualEffect_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cVisualEffect * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cVisualEffect_(EA::Swarm::cVisualEffect *, EA::AutoRefCount_EA__Swarm__cVisualEffect_::NoAddRef);
        AutoRefCount_EA__Swarm__cVisualEffect_(const EA::AutoRefCount_EA__Swarm__cVisualEffect_ *);
        AutoRefCount_EA__Swarm__cVisualEffect_(EA::Swarm::cVisualEffect *);
        AutoRefCount_EA__Swarm__cVisualEffect_();
        ~AutoRefCount_EA__Swarm__cVisualEffect_();
        EA::AutoRefCount_EA__Swarm__cVisualEffect_ * operator=(EA::Swarm::cVisualEffect *);
        EA::Swarm::cVisualEffect * operator*();
        EA::Swarm::cVisualEffect * operator->();
        operator EA::Swarm::cVisualEffect *();
        void Reset();
        void Attach(EA::Swarm::cVisualEffect *);
        EA::Swarm::cVisualEffect * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cVisualEffect * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cVisualEffect_) == 0x4, "EA::AutoRefCount_EA__Swarm__cVisualEffect_ size mismatch vs pre-release PDB");
}
