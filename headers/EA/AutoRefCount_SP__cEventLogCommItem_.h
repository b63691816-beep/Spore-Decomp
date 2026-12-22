#pragma once
// Generated from App1.pdb TPI stream - type_index=0x28296, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEventLogCommItem;
}

namespace EA {
    class AutoRefCount_SP__cEventLogCommItem_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cEventLogCommItem * mpObject;  // 0x0
        AutoRefCount_SP__cEventLogCommItem_(SP::cEventLogCommItem *, EA::AutoRefCount_SP__cEventLogCommItem_::NoAddRef);
        AutoRefCount_SP__cEventLogCommItem_(const EA::AutoRefCount_SP__cEventLogCommItem_ *);
        AutoRefCount_SP__cEventLogCommItem_(SP::cEventLogCommItem *);
        AutoRefCount_SP__cEventLogCommItem_();
        ~AutoRefCount_SP__cEventLogCommItem_();
        EA::AutoRefCount_SP__cEventLogCommItem_ * operator=(SP::cEventLogCommItem *);
        SP::cEventLogCommItem * operator*();
        SP::cEventLogCommItem * operator->();
        operator SP::cEventLogCommItem *();
        void Reset();
        void Attach(SP::cEventLogCommItem *);
        SP::cEventLogCommItem * Detach();
        void * * AsPPVoidParam();
        SP::cEventLogCommItem * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cEventLogCommItem_) == 0x4, "EA::AutoRefCount_SP__cEventLogCommItem_ size mismatch vs pre-release PDB");
}
