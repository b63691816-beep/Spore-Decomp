#pragma once
// Generated from App1.pdb TPI stream - type_index=0x40843, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIFeedListItemSelectedMessage;
}

namespace EA {
    class AutoRefCount_SP__cSPUIFeedListItemSelectedMessage_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIFeedListItemSelectedMessage * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIFeedListItemSelectedMessage_(SP::cSPUIFeedListItemSelectedMessage *, EA::AutoRefCount_SP__cSPUIFeedListItemSelectedMessage_::NoAddRef);
        AutoRefCount_SP__cSPUIFeedListItemSelectedMessage_(const EA::AutoRefCount_SP__cSPUIFeedListItemSelectedMessage_ *);
        AutoRefCount_SP__cSPUIFeedListItemSelectedMessage_(SP::cSPUIFeedListItemSelectedMessage *);
        AutoRefCount_SP__cSPUIFeedListItemSelectedMessage_();
        ~AutoRefCount_SP__cSPUIFeedListItemSelectedMessage_();
        EA::AutoRefCount_SP__cSPUIFeedListItemSelectedMessage_ * operator=(SP::cSPUIFeedListItemSelectedMessage *);
        SP::cSPUIFeedListItemSelectedMessage * operator*();
        SP::cSPUIFeedListItemSelectedMessage * operator->();
        operator SP::cSPUIFeedListItemSelectedMessage *();
        void Reset();
        void Attach(SP::cSPUIFeedListItemSelectedMessage *);
        SP::cSPUIFeedListItemSelectedMessage * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIFeedListItemSelectedMessage * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIFeedListItemSelectedMessage_) == 0x4, "EA::AutoRefCount_SP__cSPUIFeedListItemSelectedMessage_ size mismatch vs pre-release PDB");
}
