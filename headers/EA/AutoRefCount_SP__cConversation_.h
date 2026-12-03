#pragma once
// Generated from App1.pdb TPI stream - type_index=0x25b93, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cConversation;
}

namespace EA {
    class AutoRefCount_SP__cConversation_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cConversation * mpObject;  // 0x0
        AutoRefCount_SP__cConversation_(SP::cConversation *, EA::AutoRefCount_SP__cConversation_::NoAddRef);
        AutoRefCount_SP__cConversation_(const EA::AutoRefCount_SP__cConversation_ *);
        AutoRefCount_SP__cConversation_(SP::cConversation *);
        AutoRefCount_SP__cConversation_();
        ~AutoRefCount_SP__cConversation_();
        EA::AutoRefCount_SP__cConversation_ * operator=(SP::cConversation *);
        SP::cConversation * operator*();
        SP::cConversation * operator->();
        operator SP::cConversation *();
        void Reset();
        void Attach(SP::cConversation *);
        SP::cConversation * Detach();
        void * * AsPPVoidParam();
        SP::cConversation * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cConversation_) == 0x4, "EA::AutoRefCount_SP__cConversation_ size mismatch vs pre-release PDB");
}
