#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc3af, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPSpaceInventoryItem;
}

namespace EA {
    class AutoRefCount_SP__cSPSpaceInventoryItem_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPSpaceInventoryItem * mpObject;  // 0x0
        AutoRefCount_SP__cSPSpaceInventoryItem_(SP::cSPSpaceInventoryItem *, EA::AutoRefCount_SP__cSPSpaceInventoryItem_::NoAddRef);
        AutoRefCount_SP__cSPSpaceInventoryItem_(const EA::AutoRefCount_SP__cSPSpaceInventoryItem_ *);
        AutoRefCount_SP__cSPSpaceInventoryItem_(SP::cSPSpaceInventoryItem *);
        AutoRefCount_SP__cSPSpaceInventoryItem_();
        ~AutoRefCount_SP__cSPSpaceInventoryItem_();
        EA::AutoRefCount_SP__cSPSpaceInventoryItem_ * operator=(SP::cSPSpaceInventoryItem *);
        SP::cSPSpaceInventoryItem * operator*();
        SP::cSPSpaceInventoryItem * operator->();
        operator SP::cSPSpaceInventoryItem *();
        void Reset();
        void Attach(SP::cSPSpaceInventoryItem *);
        SP::cSPSpaceInventoryItem * Detach();
        void * * AsPPVoidParam();
        SP::cSPSpaceInventoryItem * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPSpaceInventoryItem_) == 0x4, "EA::AutoRefCount_SP__cSPSpaceInventoryItem_ size mismatch vs pre-release PDB");
}
