#pragma once
// Generated from App1.pdb TPI stream - type_index=0x41b47, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICommandGenerator;
}

namespace EA {
    class AutoRefCount_SP__cICommandGenerator_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cICommandGenerator * mpObject;  // 0x0
        AutoRefCount_SP__cICommandGenerator_(SP::cICommandGenerator *, EA::AutoRefCount_SP__cICommandGenerator_::NoAddRef);
        AutoRefCount_SP__cICommandGenerator_(const EA::AutoRefCount_SP__cICommandGenerator_ *);
        AutoRefCount_SP__cICommandGenerator_(SP::cICommandGenerator *);
        AutoRefCount_SP__cICommandGenerator_();
        ~AutoRefCount_SP__cICommandGenerator_();
        EA::AutoRefCount_SP__cICommandGenerator_ * operator=(SP::cICommandGenerator *);
        SP::cICommandGenerator * operator*();
        SP::cICommandGenerator * operator->();
        operator SP::cICommandGenerator *();
        void Reset();
        void Attach(SP::cICommandGenerator *);
        SP::cICommandGenerator * Detach();
        void * * AsPPVoidParam();
        SP::cICommandGenerator * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cICommandGenerator_) == 0x4, "EA::AutoRefCount_SP__cICommandGenerator_ size mismatch vs pre-release PDB");
}
