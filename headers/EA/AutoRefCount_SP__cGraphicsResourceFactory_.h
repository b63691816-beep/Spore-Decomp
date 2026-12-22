#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4a0d6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGraphicsResourceFactory;
}

namespace EA {
    class AutoRefCount_SP__cGraphicsResourceFactory_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGraphicsResourceFactory * mpObject;  // 0x0
        AutoRefCount_SP__cGraphicsResourceFactory_(SP::cGraphicsResourceFactory *, EA::AutoRefCount_SP__cGraphicsResourceFactory_::NoAddRef);
        AutoRefCount_SP__cGraphicsResourceFactory_(const EA::AutoRefCount_SP__cGraphicsResourceFactory_ *);
        AutoRefCount_SP__cGraphicsResourceFactory_(SP::cGraphicsResourceFactory *);
        AutoRefCount_SP__cGraphicsResourceFactory_();
        ~AutoRefCount_SP__cGraphicsResourceFactory_();
        EA::AutoRefCount_SP__cGraphicsResourceFactory_ * operator=(SP::cGraphicsResourceFactory *);
        SP::cGraphicsResourceFactory * operator*();
        SP::cGraphicsResourceFactory * operator->();
        operator SP::cGraphicsResourceFactory *();
        void Reset();
        void Attach(SP::cGraphicsResourceFactory *);
        SP::cGraphicsResourceFactory * Detach();
        void * * AsPPVoidParam();
        SP::cGraphicsResourceFactory * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGraphicsResourceFactory_) == 0x4, "EA::AutoRefCount_SP__cGraphicsResourceFactory_ size mismatch vs pre-release PDB");
}
