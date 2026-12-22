#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5d7bf, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cMaterialDescription;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cMaterialDescription_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cMaterialDescription * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cMaterialDescription_(EA::Swarm::cMaterialDescription *, EA::AutoRefCount_EA__Swarm__cMaterialDescription_::NoAddRef);
        AutoRefCount_EA__Swarm__cMaterialDescription_(const EA::AutoRefCount_EA__Swarm__cMaterialDescription_ *);
        AutoRefCount_EA__Swarm__cMaterialDescription_(EA::Swarm::cMaterialDescription *);
        AutoRefCount_EA__Swarm__cMaterialDescription_();
        ~AutoRefCount_EA__Swarm__cMaterialDescription_();
        EA::AutoRefCount_EA__Swarm__cMaterialDescription_ * operator=(EA::Swarm::cMaterialDescription *);
        EA::Swarm::cMaterialDescription * operator*();
        EA::Swarm::cMaterialDescription * operator->();
        operator EA::Swarm::cMaterialDescription *();
        void Reset();
        void Attach(EA::Swarm::cMaterialDescription *);
        EA::Swarm::cMaterialDescription * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cMaterialDescription * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cMaterialDescription_) == 0x4, "EA::AutoRefCount_EA__Swarm__cMaterialDescription_ size mismatch vs pre-release PDB");
}
