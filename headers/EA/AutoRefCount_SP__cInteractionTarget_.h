#pragma once
// Generated from App1.pdb TPI stream - type_index=0xccf1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cInteractionTarget;
}

namespace EA {
    class AutoRefCount_SP__cInteractionTarget_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cInteractionTarget * mpObject;  // 0x0
        AutoRefCount_SP__cInteractionTarget_(SP::cInteractionTarget *, EA::AutoRefCount_SP__cInteractionTarget_::NoAddRef);
        AutoRefCount_SP__cInteractionTarget_(const EA::AutoRefCount_SP__cInteractionTarget_ *);
        AutoRefCount_SP__cInteractionTarget_(SP::cInteractionTarget *);
        AutoRefCount_SP__cInteractionTarget_();
        ~AutoRefCount_SP__cInteractionTarget_();
        EA::AutoRefCount_SP__cInteractionTarget_ * operator=(SP::cInteractionTarget *);
        SP::cInteractionTarget * operator*();
        SP::cInteractionTarget * operator->();
        operator SP::cInteractionTarget *();
        void Reset();
        void Attach(SP::cInteractionTarget *);
        SP::cInteractionTarget * Detach();
        void * * AsPPVoidParam();
        SP::cInteractionTarget * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cInteractionTarget_) == 0x4, "EA::AutoRefCount_SP__cInteractionTarget_ size mismatch vs pre-release PDB");
}
