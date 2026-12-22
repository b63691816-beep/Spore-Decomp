#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b3e4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIEffectsParser;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cIEffectsParser_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cIEffectsParser * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cIEffectsParser_(EA::Swarm::cIEffectsParser *, EA::AutoRefCount_EA__Swarm__cIEffectsParser_::NoAddRef);
        AutoRefCount_EA__Swarm__cIEffectsParser_(const EA::AutoRefCount_EA__Swarm__cIEffectsParser_ *);
        AutoRefCount_EA__Swarm__cIEffectsParser_(EA::Swarm::cIEffectsParser *);
        AutoRefCount_EA__Swarm__cIEffectsParser_();
        ~AutoRefCount_EA__Swarm__cIEffectsParser_();
        EA::AutoRefCount_EA__Swarm__cIEffectsParser_ * operator=(EA::Swarm::cIEffectsParser *);
        EA::Swarm::cIEffectsParser * operator*();
        EA::Swarm::cIEffectsParser * operator->();
        operator EA::Swarm::cIEffectsParser *();
        void Reset();
        void Attach(EA::Swarm::cIEffectsParser *);
        EA::Swarm::cIEffectsParser * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cIEffectsParser * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cIEffectsParser_) == 0x4, "EA::AutoRefCount_EA__Swarm__cIEffectsParser_ size mismatch vs pre-release PDB");
}
