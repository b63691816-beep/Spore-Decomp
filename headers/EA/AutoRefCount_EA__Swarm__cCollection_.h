#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3699e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cCollection;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cCollection_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cCollection * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cCollection_(EA::Swarm::cCollection *, EA::AutoRefCount_EA__Swarm__cCollection_::NoAddRef);
        AutoRefCount_EA__Swarm__cCollection_(const EA::AutoRefCount_EA__Swarm__cCollection_ *);
        AutoRefCount_EA__Swarm__cCollection_(EA::Swarm::cCollection *);
        AutoRefCount_EA__Swarm__cCollection_();
        ~AutoRefCount_EA__Swarm__cCollection_();
        EA::AutoRefCount_EA__Swarm__cCollection_ * operator=(EA::Swarm::cCollection *);
        EA::Swarm::cCollection * operator*();
        EA::Swarm::cCollection * operator->();
        operator EA::Swarm::cCollection *();
        void Reset();
        void Attach(EA::Swarm::cCollection *);
        EA::Swarm::cCollection * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cCollection * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cCollection_) == 0x4, "EA::AutoRefCount_EA__Swarm__cCollection_ size mismatch vs pre-release PDB");
}
