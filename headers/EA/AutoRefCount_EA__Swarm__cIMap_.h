#pragma once
// Generated from App1.pdb TPI stream - type_index=0xf53a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIMap;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cIMap_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cIMap * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cIMap_(EA::Swarm::cIMap *, EA::AutoRefCount_EA__Swarm__cIMap_::NoAddRef);
        AutoRefCount_EA__Swarm__cIMap_(const EA::AutoRefCount_EA__Swarm__cIMap_ *);
        AutoRefCount_EA__Swarm__cIMap_(EA::Swarm::cIMap *);
        AutoRefCount_EA__Swarm__cIMap_();
        ~AutoRefCount_EA__Swarm__cIMap_();
        EA::AutoRefCount_EA__Swarm__cIMap_ * operator=(EA::Swarm::cIMap *);
        EA::Swarm::cIMap * operator*();
        EA::Swarm::cIMap * operator->();
        operator EA::Swarm::cIMap *();
        void Reset();
        void Attach(EA::Swarm::cIMap *);
        EA::Swarm::cIMap * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cIMap * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cIMap_) == 0x4, "EA::AutoRefCount_EA__Swarm__cIMap_ size mismatch vs pre-release PDB");
}
