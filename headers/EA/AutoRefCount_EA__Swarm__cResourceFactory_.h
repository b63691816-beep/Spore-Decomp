#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4651a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cResourceFactory;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cResourceFactory_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cResourceFactory * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cResourceFactory_(EA::Swarm::cResourceFactory *, EA::AutoRefCount_EA__Swarm__cResourceFactory_::NoAddRef);
        AutoRefCount_EA__Swarm__cResourceFactory_(const EA::AutoRefCount_EA__Swarm__cResourceFactory_ *);
        AutoRefCount_EA__Swarm__cResourceFactory_(EA::Swarm::cResourceFactory *);
        AutoRefCount_EA__Swarm__cResourceFactory_();
        ~AutoRefCount_EA__Swarm__cResourceFactory_();
        EA::AutoRefCount_EA__Swarm__cResourceFactory_ * operator=(EA::Swarm::cResourceFactory *);
        EA::Swarm::cResourceFactory * operator*();
        EA::Swarm::cResourceFactory * operator->();
        operator EA::Swarm::cResourceFactory *();
        void Reset();
        void Attach(EA::Swarm::cResourceFactory *);
        EA::Swarm::cResourceFactory * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cResourceFactory * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cResourceFactory_) == 0x4, "EA::AutoRefCount_EA__Swarm__cResourceFactory_ size mismatch vs pre-release PDB");
}
