#pragma once
// Generated from App1.pdb TPI stream - type_index=0x72a4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cInteractionAgent;
}

namespace EA {
    class AutoRefCount_SP__cInteractionAgent_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cInteractionAgent * mpObject;  // 0x0
        AutoRefCount_SP__cInteractionAgent_(SP::cInteractionAgent *, EA::AutoRefCount_SP__cInteractionAgent_::NoAddRef);
        AutoRefCount_SP__cInteractionAgent_(const EA::AutoRefCount_SP__cInteractionAgent_ *);
        AutoRefCount_SP__cInteractionAgent_(SP::cInteractionAgent *);
        AutoRefCount_SP__cInteractionAgent_();
        ~AutoRefCount_SP__cInteractionAgent_();
        EA::AutoRefCount_SP__cInteractionAgent_ * operator=(SP::cInteractionAgent *);
        SP::cInteractionAgent * operator*();
        SP::cInteractionAgent * operator->();
        operator SP::cInteractionAgent *();
        void Reset();
        void Attach(SP::cInteractionAgent *);
        SP::cInteractionAgent * Detach();
        void * * AsPPVoidParam();
        SP::cInteractionAgent * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cInteractionAgent_) == 0x4, "EA::AutoRefCount_SP__cInteractionAgent_ size mismatch vs pre-release PDB");
}
