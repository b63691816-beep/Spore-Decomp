#pragma once
// Generated from App1.pdb TPI stream - type_index=0x369d1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIResourceInfo;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cIResourceInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cIResourceInfo * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cIResourceInfo_(EA::Swarm::cIResourceInfo *, EA::AutoRefCount_EA__Swarm__cIResourceInfo_::NoAddRef);
        AutoRefCount_EA__Swarm__cIResourceInfo_(const EA::AutoRefCount_EA__Swarm__cIResourceInfo_ *);
        AutoRefCount_EA__Swarm__cIResourceInfo_(EA::Swarm::cIResourceInfo *);
        AutoRefCount_EA__Swarm__cIResourceInfo_();
        ~AutoRefCount_EA__Swarm__cIResourceInfo_();
        EA::AutoRefCount_EA__Swarm__cIResourceInfo_ * operator=(EA::Swarm::cIResourceInfo *);
        EA::Swarm::cIResourceInfo * operator*();
        EA::Swarm::cIResourceInfo * operator->();
        operator EA::Swarm::cIResourceInfo *();
        void Reset();
        void Attach(EA::Swarm::cIResourceInfo *);
        EA::Swarm::cIResourceInfo * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cIResourceInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cIResourceInfo_) == 0x4, "EA::AutoRefCount_EA__Swarm__cIResourceInfo_ size mismatch vs pre-release PDB");
}
