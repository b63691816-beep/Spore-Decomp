#pragma once
// Generated from App1.pdb TPI stream - type_index=0x42412, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStringTableResourceFactory;
}

namespace EA {
    class AutoRefCount_SP__cStringTableResourceFactory_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cStringTableResourceFactory * mpObject;  // 0x0
        AutoRefCount_SP__cStringTableResourceFactory_(SP::cStringTableResourceFactory *, EA::AutoRefCount_SP__cStringTableResourceFactory_::NoAddRef);
        AutoRefCount_SP__cStringTableResourceFactory_(const EA::AutoRefCount_SP__cStringTableResourceFactory_ *);
        AutoRefCount_SP__cStringTableResourceFactory_(SP::cStringTableResourceFactory *);
        AutoRefCount_SP__cStringTableResourceFactory_();
        ~AutoRefCount_SP__cStringTableResourceFactory_();
        EA::AutoRefCount_SP__cStringTableResourceFactory_ * operator=(SP::cStringTableResourceFactory *);
        SP::cStringTableResourceFactory * operator*();
        SP::cStringTableResourceFactory * operator->();
        operator SP::cStringTableResourceFactory *();
        void Reset();
        void Attach(SP::cStringTableResourceFactory *);
        SP::cStringTableResourceFactory * Detach();
        void * * AsPPVoidParam();
        SP::cStringTableResourceFactory * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cStringTableResourceFactory_) == 0x4, "EA::AutoRefCount_SP__cStringTableResourceFactory_ size mismatch vs pre-release PDB");
}
