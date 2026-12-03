#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3696b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIResources;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cIResources_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cIResources * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cIResources_(EA::Swarm::cIResources *, EA::AutoRefCount_EA__Swarm__cIResources_::NoAddRef);
        AutoRefCount_EA__Swarm__cIResources_(const EA::AutoRefCount_EA__Swarm__cIResources_ *);
        AutoRefCount_EA__Swarm__cIResources_(EA::Swarm::cIResources *);
        AutoRefCount_EA__Swarm__cIResources_();
        ~AutoRefCount_EA__Swarm__cIResources_();
        EA::AutoRefCount_EA__Swarm__cIResources_ * operator=(EA::Swarm::cIResources *);
        EA::Swarm::cIResources * operator*();
        EA::Swarm::cIResources * operator->();
        operator EA::Swarm::cIResources *();
        void Reset();
        void Attach(EA::Swarm::cIResources *);
        EA::Swarm::cIResources * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cIResources * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cIResources_) == 0x4, "EA::AutoRefCount_EA__Swarm__cIResources_ size mismatch vs pre-release PDB");
}
