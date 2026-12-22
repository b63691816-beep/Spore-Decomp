#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4ae01, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cITextureManager;
}

namespace EA {
    class AutoRefCount_SP__cITextureManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cITextureManager * mpObject;  // 0x0
        AutoRefCount_SP__cITextureManager_(SP::cITextureManager *, EA::AutoRefCount_SP__cITextureManager_::NoAddRef);
        AutoRefCount_SP__cITextureManager_(const EA::AutoRefCount_SP__cITextureManager_ *);
        AutoRefCount_SP__cITextureManager_(SP::cITextureManager *);
        AutoRefCount_SP__cITextureManager_();
        ~AutoRefCount_SP__cITextureManager_();
        EA::AutoRefCount_SP__cITextureManager_ * operator=(SP::cITextureManager *);
        SP::cITextureManager * operator*();
        SP::cITextureManager * operator->();
        operator SP::cITextureManager *();
        void Reset();
        void Attach(SP::cITextureManager *);
        SP::cITextureManager * Detach();
        void * * AsPPVoidParam();
        SP::cITextureManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cITextureManager_) == 0x4, "EA::AutoRefCount_SP__cITextureManager_ size mismatch vs pre-release PDB");
}
