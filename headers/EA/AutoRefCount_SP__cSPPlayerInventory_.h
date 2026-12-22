#pragma once
// Generated from App1.pdb TPI stream - type_index=0xc20d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPlayerInventory;
}

namespace EA {
    class AutoRefCount_SP__cSPPlayerInventory_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPPlayerInventory * mpObject;  // 0x0
        AutoRefCount_SP__cSPPlayerInventory_(SP::cSPPlayerInventory *, EA::AutoRefCount_SP__cSPPlayerInventory_::NoAddRef);
        AutoRefCount_SP__cSPPlayerInventory_(const EA::AutoRefCount_SP__cSPPlayerInventory_ *);
        AutoRefCount_SP__cSPPlayerInventory_(SP::cSPPlayerInventory *);
        AutoRefCount_SP__cSPPlayerInventory_();
        ~AutoRefCount_SP__cSPPlayerInventory_();
        EA::AutoRefCount_SP__cSPPlayerInventory_ * operator=(SP::cSPPlayerInventory *);
        SP::cSPPlayerInventory * operator*();
        SP::cSPPlayerInventory * operator->();
        operator SP::cSPPlayerInventory *();
        void Reset();
        void Attach(SP::cSPPlayerInventory *);
        SP::cSPPlayerInventory * Detach();
        void * * AsPPVoidParam();
        SP::cSPPlayerInventory * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPPlayerInventory_) == 0x4, "EA::AutoRefCount_SP__cSPPlayerInventory_ size mismatch vs pre-release PDB");
}
