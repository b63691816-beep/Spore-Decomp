#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5def0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cGameDescription;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cGameDescription_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cGameDescription * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cGameDescription_(EA::Swarm::cGameDescription *, EA::AutoRefCount_EA__Swarm__cGameDescription_::NoAddRef);
        AutoRefCount_EA__Swarm__cGameDescription_(const EA::AutoRefCount_EA__Swarm__cGameDescription_ *);
        AutoRefCount_EA__Swarm__cGameDescription_(EA::Swarm::cGameDescription *);
        AutoRefCount_EA__Swarm__cGameDescription_();
        ~AutoRefCount_EA__Swarm__cGameDescription_();
        EA::AutoRefCount_EA__Swarm__cGameDescription_ * operator=(EA::Swarm::cGameDescription *);
        EA::Swarm::cGameDescription * operator*();
        EA::Swarm::cGameDescription * operator->();
        operator EA::Swarm::cGameDescription *();
        void Reset();
        void Attach(EA::Swarm::cGameDescription *);
        EA::Swarm::cGameDescription * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cGameDescription * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cGameDescription_) == 0x4, "EA::AutoRefCount_EA__Swarm__cGameDescription_ size mismatch vs pre-release PDB");
}
