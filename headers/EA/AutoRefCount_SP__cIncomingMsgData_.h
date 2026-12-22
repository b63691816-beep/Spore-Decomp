#pragma once
// Generated from App1.pdb TPI stream - type_index=0x15895, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIncomingMsgData;
}

namespace EA {
    class AutoRefCount_SP__cIncomingMsgData_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIncomingMsgData * mpObject;  // 0x0
        AutoRefCount_SP__cIncomingMsgData_(SP::cIncomingMsgData *, EA::AutoRefCount_SP__cIncomingMsgData_::NoAddRef);
        AutoRefCount_SP__cIncomingMsgData_(const EA::AutoRefCount_SP__cIncomingMsgData_ *);
        AutoRefCount_SP__cIncomingMsgData_(SP::cIncomingMsgData *);
        AutoRefCount_SP__cIncomingMsgData_();
        ~AutoRefCount_SP__cIncomingMsgData_();
        EA::AutoRefCount_SP__cIncomingMsgData_ * operator=(SP::cIncomingMsgData *);
        SP::cIncomingMsgData * operator*();
        SP::cIncomingMsgData * operator->();
        operator SP::cIncomingMsgData *();
        void Reset();
        void Attach(SP::cIncomingMsgData *);
        SP::cIncomingMsgData * Detach();
        void * * AsPPVoidParam();
        SP::cIncomingMsgData * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIncomingMsgData_) == 0x4, "EA::AutoRefCount_SP__cIncomingMsgData_ size mismatch vs pre-release PDB");
}
