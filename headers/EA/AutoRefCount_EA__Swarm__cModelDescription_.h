#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5e21e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cModelDescription;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cModelDescription_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cModelDescription * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cModelDescription_(EA::Swarm::cModelDescription *, EA::AutoRefCount_EA__Swarm__cModelDescription_::NoAddRef);
        AutoRefCount_EA__Swarm__cModelDescription_(const EA::AutoRefCount_EA__Swarm__cModelDescription_ *);
        AutoRefCount_EA__Swarm__cModelDescription_(EA::Swarm::cModelDescription *);
        AutoRefCount_EA__Swarm__cModelDescription_();
        ~AutoRefCount_EA__Swarm__cModelDescription_();
        EA::AutoRefCount_EA__Swarm__cModelDescription_ * operator=(EA::Swarm::cModelDescription *);
        EA::Swarm::cModelDescription * operator*();
        EA::Swarm::cModelDescription * operator->();
        operator EA::Swarm::cModelDescription *();
        void Reset();
        void Attach(EA::Swarm::cModelDescription *);
        EA::Swarm::cModelDescription * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cModelDescription * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cModelDescription_) == 0x4, "EA::AutoRefCount_EA__Swarm__cModelDescription_ size mismatch vs pre-release PDB");
}
