#pragma once
// Generated from App1.pdb TPI stream - type_index=0x24684, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIBone;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cIBone_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cIBone * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cIBone_(EA::Swarm::cIBone *, EA::AutoRefCount_EA__Swarm__cIBone_::NoAddRef);
        AutoRefCount_EA__Swarm__cIBone_(const EA::AutoRefCount_EA__Swarm__cIBone_ *);
        AutoRefCount_EA__Swarm__cIBone_(EA::Swarm::cIBone *);
        AutoRefCount_EA__Swarm__cIBone_();
        ~AutoRefCount_EA__Swarm__cIBone_();
        EA::AutoRefCount_EA__Swarm__cIBone_ * operator=(EA::Swarm::cIBone *);
        EA::Swarm::cIBone * operator*();
        EA::Swarm::cIBone * operator->();
        operator EA::Swarm::cIBone *();
        void Reset();
        void Attach(EA::Swarm::cIBone *);
        EA::Swarm::cIBone * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cIBone * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cIBone_) == 0x4, "EA::AutoRefCount_EA__Swarm__cIBone_ size mismatch vs pre-release PDB");
}
