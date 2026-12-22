#pragma once
// Generated from App1.pdb TPI stream - type_index=0x253af, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cISurface;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cISurface_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cISurface * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cISurface_(EA::Swarm::cISurface *, EA::AutoRefCount_EA__Swarm__cISurface_::NoAddRef);
        AutoRefCount_EA__Swarm__cISurface_(const EA::AutoRefCount_EA__Swarm__cISurface_ *);
        AutoRefCount_EA__Swarm__cISurface_(EA::Swarm::cISurface *);
        AutoRefCount_EA__Swarm__cISurface_();
        ~AutoRefCount_EA__Swarm__cISurface_();
        EA::AutoRefCount_EA__Swarm__cISurface_ * operator=(EA::Swarm::cISurface *);
        EA::Swarm::cISurface * operator*();
        EA::Swarm::cISurface * operator->();
        operator EA::Swarm::cISurface *();
        void Reset();
        void Attach(EA::Swarm::cISurface *);
        EA::Swarm::cISurface * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cISurface * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cISurface_) == 0x4, "EA::AutoRefCount_EA__Swarm__cISurface_ size mismatch vs pre-release PDB");
}
