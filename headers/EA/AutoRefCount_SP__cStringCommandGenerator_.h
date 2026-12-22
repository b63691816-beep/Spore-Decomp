#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1b90d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStringCommandGenerator;
}

namespace EA {
    class AutoRefCount_SP__cStringCommandGenerator_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cStringCommandGenerator * mpObject;  // 0x0
        AutoRefCount_SP__cStringCommandGenerator_(SP::cStringCommandGenerator *, EA::AutoRefCount_SP__cStringCommandGenerator_::NoAddRef);
        AutoRefCount_SP__cStringCommandGenerator_(const EA::AutoRefCount_SP__cStringCommandGenerator_ *);
        AutoRefCount_SP__cStringCommandGenerator_(SP::cStringCommandGenerator *);
        AutoRefCount_SP__cStringCommandGenerator_();
        ~AutoRefCount_SP__cStringCommandGenerator_();
        EA::AutoRefCount_SP__cStringCommandGenerator_ * operator=(SP::cStringCommandGenerator *);
        SP::cStringCommandGenerator * operator*();
        SP::cStringCommandGenerator * operator->();
        operator SP::cStringCommandGenerator *();
        void Reset();
        void Attach(SP::cStringCommandGenerator *);
        SP::cStringCommandGenerator * Detach();
        void * * AsPPVoidParam();
        SP::cStringCommandGenerator * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cStringCommandGenerator_) == 0x4, "EA::AutoRefCount_SP__cStringCommandGenerator_ size mismatch vs pre-release PDB");
}
