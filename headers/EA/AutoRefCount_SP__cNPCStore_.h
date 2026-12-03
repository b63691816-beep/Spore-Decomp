#pragma once
// Generated from App1.pdb TPI stream - type_index=0x22c99, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cNPCStore;
}

namespace EA {
    class AutoRefCount_SP__cNPCStore_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cNPCStore * mpObject;  // 0x0
        AutoRefCount_SP__cNPCStore_(SP::cNPCStore *, EA::AutoRefCount_SP__cNPCStore_::NoAddRef);
        AutoRefCount_SP__cNPCStore_(const EA::AutoRefCount_SP__cNPCStore_ *);
        AutoRefCount_SP__cNPCStore_(SP::cNPCStore *);
        AutoRefCount_SP__cNPCStore_();
        ~AutoRefCount_SP__cNPCStore_();
        EA::AutoRefCount_SP__cNPCStore_ * operator=(SP::cNPCStore *);
        SP::cNPCStore * operator*();
        SP::cNPCStore * operator->();
        operator SP::cNPCStore *();
        void Reset();
        void Attach(SP::cNPCStore *);
        SP::cNPCStore * Detach();
        void * * AsPPVoidParam();
        SP::cNPCStore * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cNPCStore_) == 0x4, "EA::AutoRefCount_SP__cNPCStore_ size mismatch vs pre-release PDB");
}
