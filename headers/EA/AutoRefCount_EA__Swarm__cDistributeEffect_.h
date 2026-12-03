#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1a645, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cDistributeEffect;
    }
}

namespace EA {
    class AutoRefCount_EA__Swarm__cDistributeEffect_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Swarm::cDistributeEffect * mpObject;  // 0x0
        AutoRefCount_EA__Swarm__cDistributeEffect_(EA::Swarm::cDistributeEffect *, EA::AutoRefCount_EA__Swarm__cDistributeEffect_::NoAddRef);
        AutoRefCount_EA__Swarm__cDistributeEffect_(const EA::AutoRefCount_EA__Swarm__cDistributeEffect_ *);
        AutoRefCount_EA__Swarm__cDistributeEffect_(EA::Swarm::cDistributeEffect *);
        AutoRefCount_EA__Swarm__cDistributeEffect_();
        ~AutoRefCount_EA__Swarm__cDistributeEffect_();
        EA::AutoRefCount_EA__Swarm__cDistributeEffect_ * operator=(EA::Swarm::cDistributeEffect *);
        EA::Swarm::cDistributeEffect * operator*();
        EA::Swarm::cDistributeEffect * operator->();
        operator EA::Swarm::cDistributeEffect *();
        void Reset();
        void Attach(EA::Swarm::cDistributeEffect *);
        EA::Swarm::cDistributeEffect * Detach();
        void * * AsPPVoidParam();
        EA::Swarm::cDistributeEffect * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Swarm__cDistributeEffect_) == 0x4, "EA::AutoRefCount_EA__Swarm__cDistributeEffect_ size mismatch vs pre-release PDB");
}
