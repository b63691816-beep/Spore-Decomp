#pragma once
// Generated from App1.pdb TPI stream - type_index=0x14828, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cResourceOverridesParam;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cResourceOverridesParam_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cResourceOverridesParam * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cResourceOverridesParam_(EA::Swarm::cResourceOverridesParam *, EA::AutoRefCount_EA__Swarm__cResourceOverridesParam_::NoAddRef);
        AutoRefCount_EA__Swarm__cResourceOverridesParam_(const EA::AutoRefCount_EA__Swarm__cResourceOverridesParam_ *);
        AutoRefCount_EA__Swarm__cResourceOverridesParam_(EA::Swarm::cResourceOverridesParam *);
        AutoRefCount_EA__Swarm__cResourceOverridesParam_();
        ~AutoRefCount_EA__Swarm__cResourceOverridesParam_();
        EA::AutoRefCount_EA__Swarm__cResourceOverridesParam_ * operator=(EA::Swarm::cResourceOverridesParam *);
        EA::Swarm::cResourceOverridesParam * operator*();
        EA::Swarm::cResourceOverridesParam * operator->();
        operator EA::Swarm::cResourceOverridesParam *();
        void Reset();
        void Attach(EA::Swarm::cResourceOverridesParam *);
        EA::Swarm::cResourceOverridesParam * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cResourceOverridesParam * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cResourceOverridesParam_) == 0x4, "EA::AutoRefCount_EA__Swarm__cResourceOverridesParam_ size mismatch vs pre-release PDB");
}
