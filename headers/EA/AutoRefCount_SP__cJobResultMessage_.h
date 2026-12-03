#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3e361, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cJobResultMessage;
}

namespace EA {
    class AutoRefCount_SP__cJobResultMessage_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cJobResultMessage * mpObject;  // 0x0
        AutoRefCount_SP__cJobResultMessage_(SP::cJobResultMessage *, EA::AutoRefCount_SP__cJobResultMessage_::NoAddRef);
        AutoRefCount_SP__cJobResultMessage_(const EA::AutoRefCount_SP__cJobResultMessage_ *);
        AutoRefCount_SP__cJobResultMessage_(SP::cJobResultMessage *);
        AutoRefCount_SP__cJobResultMessage_();
        ~AutoRefCount_SP__cJobResultMessage_();
        EA::AutoRefCount_SP__cJobResultMessage_ * operator=(SP::cJobResultMessage *);
        SP::cJobResultMessage * operator*();
        SP::cJobResultMessage * operator->();
        operator SP::cJobResultMessage *();
        void Reset();
        void Attach(SP::cJobResultMessage *);
        SP::cJobResultMessage * Detach();
        void * * AsPPVoidParam();
        SP::cJobResultMessage * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cJobResultMessage_) == 0x4, "EA::AutoRefCount_SP__cJobResultMessage_ size mismatch vs pre-release PDB");
}
