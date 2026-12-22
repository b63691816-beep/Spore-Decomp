#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b208, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cICollection;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cICollection_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cICollection * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cICollection_(EA::Swarm::cICollection *, EA::AutoRefCount_EA__Swarm__cICollection_::NoAddRef);
        AutoRefCount_EA__Swarm__cICollection_(const EA::AutoRefCount_EA__Swarm__cICollection_ *);
        AutoRefCount_EA__Swarm__cICollection_(EA::Swarm::cICollection *);
        AutoRefCount_EA__Swarm__cICollection_();
        ~AutoRefCount_EA__Swarm__cICollection_();
        EA::AutoRefCount_EA__Swarm__cICollection_ * operator=(EA::Swarm::cICollection *);
        EA::Swarm::cICollection * operator*();
        EA::Swarm::cICollection * operator->();
        operator EA::Swarm::cICollection *();
        void Reset();
        void Attach(EA::Swarm::cICollection *);
        EA::Swarm::cICollection * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cICollection * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cICollection_) == 0x4, "EA::AutoRefCount_EA__Swarm__cICollection_ size mismatch vs pre-release PDB");
}
