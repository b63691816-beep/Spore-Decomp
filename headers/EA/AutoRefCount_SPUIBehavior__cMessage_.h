#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4db68, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SPUIBehavior {
    class cMessage;
}

namespace EA {
    class AutoRefCount_SPUIBehavior__cMessage_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SPUIBehavior::cMessage * mpObject;  // 0x0
        AutoRefCount_SPUIBehavior__cMessage_(SPUIBehavior::cMessage *, EA::AutoRefCount_SPUIBehavior__cMessage_::NoAddRef);
        AutoRefCount_SPUIBehavior__cMessage_(const EA::AutoRefCount_SPUIBehavior__cMessage_ *);
        AutoRefCount_SPUIBehavior__cMessage_(SPUIBehavior::cMessage *);
        AutoRefCount_SPUIBehavior__cMessage_();
        ~AutoRefCount_SPUIBehavior__cMessage_();
        EA::AutoRefCount_SPUIBehavior__cMessage_ * operator=(SPUIBehavior::cMessage *);
        SPUIBehavior::cMessage * operator*();
        SPUIBehavior::cMessage * operator->();
        operator SPUIBehavior::cMessage *();
        void Reset();
        void Attach(SPUIBehavior::cMessage *);
        SPUIBehavior::cMessage * Detach();
        void * * AsPPVoidParam();
        SPUIBehavior::cMessage * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SPUIBehavior__cMessage_) == 0x4, "EA::AutoRefCount_SPUIBehavior__cMessage_ size mismatch vs pre-release PDB");
}
