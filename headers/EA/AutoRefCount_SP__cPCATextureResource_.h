#pragma once
// Generated from App1.pdb TPI stream - type_index=0x8fdf, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPCATextureResource;
}

namespace EA {
    class AutoRefCount_SP__cPCATextureResource_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cPCATextureResource * mpObject;  // 0x0
        AutoRefCount_SP__cPCATextureResource_(SP::cPCATextureResource *, EA::AutoRefCount_SP__cPCATextureResource_::NoAddRef);
        AutoRefCount_SP__cPCATextureResource_(const EA::AutoRefCount_SP__cPCATextureResource_ *);
        AutoRefCount_SP__cPCATextureResource_(SP::cPCATextureResource *);
        AutoRefCount_SP__cPCATextureResource_();
        ~AutoRefCount_SP__cPCATextureResource_();
        EA::AutoRefCount_SP__cPCATextureResource_ * operator=(SP::cPCATextureResource *);
        SP::cPCATextureResource * operator*();
        SP::cPCATextureResource * operator->();
        operator SP::cPCATextureResource *();
        void Reset();
        void Attach(SP::cPCATextureResource *);
        SP::cPCATextureResource * Detach();
        void * * AsPPVoidParam();
        SP::cPCATextureResource * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cPCATextureResource_) == 0x4, "EA::AutoRefCount_SP__cPCATextureResource_ size mismatch vs pre-release PDB");
}
