#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2436b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cDescription;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cDescription_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cDescription * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cDescription_(EA::Swarm::cDescription *, EA::AutoRefCount_EA__Swarm__cDescription_::NoAddRef);
        AutoRefCount_EA__Swarm__cDescription_(const EA::AutoRefCount_EA__Swarm__cDescription_ *);
        AutoRefCount_EA__Swarm__cDescription_(EA::Swarm::cDescription *);
        AutoRefCount_EA__Swarm__cDescription_();
        ~AutoRefCount_EA__Swarm__cDescription_();
        EA::AutoRefCount_EA__Swarm__cDescription_ * operator=(EA::Swarm::cDescription *);
        EA::Swarm::cDescription * operator*();
        EA::Swarm::cDescription * operator->();
        operator EA::Swarm::cDescription *();
        void Reset();
        void Attach(EA::Swarm::cDescription *);
        EA::Swarm::cDescription * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cDescription * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cDescription_) == 0x4, "EA::AutoRefCount_EA__Swarm__cDescription_ size mismatch vs pre-release PDB");
}
