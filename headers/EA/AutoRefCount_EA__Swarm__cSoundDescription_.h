#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5e943, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cSoundDescription;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cSoundDescription_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cSoundDescription * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cSoundDescription_(EA::Swarm::cSoundDescription *, EA::AutoRefCount_EA__Swarm__cSoundDescription_::NoAddRef);
        AutoRefCount_EA__Swarm__cSoundDescription_(const EA::AutoRefCount_EA__Swarm__cSoundDescription_ *);
        AutoRefCount_EA__Swarm__cSoundDescription_(EA::Swarm::cSoundDescription *);
        AutoRefCount_EA__Swarm__cSoundDescription_();
        ~AutoRefCount_EA__Swarm__cSoundDescription_();
        EA::AutoRefCount_EA__Swarm__cSoundDescription_ * operator=(EA::Swarm::cSoundDescription *);
        EA::Swarm::cSoundDescription * operator*();
        EA::Swarm::cSoundDescription * operator->();
        operator EA::Swarm::cSoundDescription *();
        void Reset();
        void Attach(EA::Swarm::cSoundDescription *);
        EA::Swarm::cSoundDescription * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cSoundDescription * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cSoundDescription_) == 0x4, "EA::AutoRefCount_EA__Swarm__cSoundDescription_ size mismatch vs pre-release PDB");
}
