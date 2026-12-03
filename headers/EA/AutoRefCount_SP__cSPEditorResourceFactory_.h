#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1ee34, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorResourceFactory;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorResourceFactory_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorResourceFactory * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorResourceFactory_(SP::cSPEditorResourceFactory *, EA::AutoRefCount_SP__cSPEditorResourceFactory_::NoAddRef);
        AutoRefCount_SP__cSPEditorResourceFactory_(const EA::AutoRefCount_SP__cSPEditorResourceFactory_ *);
        AutoRefCount_SP__cSPEditorResourceFactory_(SP::cSPEditorResourceFactory *);
        AutoRefCount_SP__cSPEditorResourceFactory_();
        ~AutoRefCount_SP__cSPEditorResourceFactory_();
        EA::AutoRefCount_SP__cSPEditorResourceFactory_ * operator=(SP::cSPEditorResourceFactory *);
        SP::cSPEditorResourceFactory * operator*();
        SP::cSPEditorResourceFactory * operator->();
        operator SP::cSPEditorResourceFactory *();
        void Reset();
        void Attach(SP::cSPEditorResourceFactory *);
        SP::cSPEditorResourceFactory * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorResourceFactory * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorResourceFactory_) == 0x4, "EA::AutoRefCount_SP__cSPEditorResourceFactory_ size mismatch vs pre-release PDB");
}
