#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2466b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIComponent;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cIComponent_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cIComponent * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cIComponent_(EA::Swarm::cIComponent *, EA::AutoRefCount_EA__Swarm__cIComponent_::NoAddRef);
        AutoRefCount_EA__Swarm__cIComponent_(const EA::AutoRefCount_EA__Swarm__cIComponent_ *);
        AutoRefCount_EA__Swarm__cIComponent_(EA::Swarm::cIComponent *);
        AutoRefCount_EA__Swarm__cIComponent_();
        ~AutoRefCount_EA__Swarm__cIComponent_();
        EA::AutoRefCount_EA__Swarm__cIComponent_ * operator=(EA::Swarm::cIComponent *);
        EA::Swarm::cIComponent * operator*();
        EA::Swarm::cIComponent * operator->();
        operator EA::Swarm::cIComponent *();
        void Reset();
        void Attach(EA::Swarm::cIComponent *);
        EA::Swarm::cIComponent * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cIComponent * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cIComponent_) == 0x4, "EA::AutoRefCount_EA__Swarm__cIComponent_ size mismatch vs pre-release PDB");
}
