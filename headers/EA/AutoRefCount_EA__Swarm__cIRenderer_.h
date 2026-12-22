#pragma once
// Generated from App1.pdb TPI stream - type_index=0x206e9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIRenderer;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cIRenderer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cIRenderer * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cIRenderer_(EA::Swarm::cIRenderer *, EA::AutoRefCount_EA__Swarm__cIRenderer_::NoAddRef);
        AutoRefCount_EA__Swarm__cIRenderer_(const EA::AutoRefCount_EA__Swarm__cIRenderer_ *);
        AutoRefCount_EA__Swarm__cIRenderer_(EA::Swarm::cIRenderer *);
        AutoRefCount_EA__Swarm__cIRenderer_();
        ~AutoRefCount_EA__Swarm__cIRenderer_();
        EA::AutoRefCount_EA__Swarm__cIRenderer_ * operator=(EA::Swarm::cIRenderer *);
        EA::Swarm::cIRenderer * operator*();
        EA::Swarm::cIRenderer * operator->();
        operator EA::Swarm::cIRenderer *();
        void Reset();
        void Attach(EA::Swarm::cIRenderer *);
        EA::Swarm::cIRenderer * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cIRenderer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cIRenderer_) == 0x4, "EA::AutoRefCount_EA__Swarm__cIRenderer_ size mismatch vs pre-release PDB");
}
