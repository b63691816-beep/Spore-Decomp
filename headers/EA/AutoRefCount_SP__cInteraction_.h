#pragma once
// Generated from App1.pdb TPI stream - type_index=0x7901, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cInteraction;
}

namespace EA {
    class AutoRefCount_SP__cInteraction_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cInteraction * mpObject;  // 0x0
        AutoRefCount_SP__cInteraction_(SP::cInteraction *, EA::AutoRefCount_SP__cInteraction_::NoAddRef);
        AutoRefCount_SP__cInteraction_(const EA::AutoRefCount_SP__cInteraction_ *);
        AutoRefCount_SP__cInteraction_(SP::cInteraction *);
        AutoRefCount_SP__cInteraction_();
        ~AutoRefCount_SP__cInteraction_();
        EA::AutoRefCount_SP__cInteraction_ * operator=(SP::cInteraction *);
        SP::cInteraction * operator*();
        SP::cInteraction * operator->();
        operator SP::cInteraction *();
        void Reset();
        void Attach(SP::cInteraction *);
        SP::cInteraction * Detach();
        void * * AsPPVoidParam();
        SP::cInteraction * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cInteraction_) == 0x4, "EA::AutoRefCount_SP__cInteraction_ size mismatch vs pre-release PDB");
}
