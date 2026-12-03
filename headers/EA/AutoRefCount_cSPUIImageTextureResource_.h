#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4e4a0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIImageTextureResource;

namespace EA {
    class AutoRefCount_cSPUIImageTextureResource_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIImageTextureResource * mpObject;  // 0x0
        AutoRefCount_cSPUIImageTextureResource_(cSPUIImageTextureResource *, EA::AutoRefCount_cSPUIImageTextureResource_::NoAddRef);
        AutoRefCount_cSPUIImageTextureResource_(const EA::AutoRefCount_cSPUIImageTextureResource_ *);
        AutoRefCount_cSPUIImageTextureResource_(cSPUIImageTextureResource *);
        AutoRefCount_cSPUIImageTextureResource_();
        ~AutoRefCount_cSPUIImageTextureResource_();
        EA::AutoRefCount_cSPUIImageTextureResource_ * operator=(cSPUIImageTextureResource *);
        cSPUIImageTextureResource * operator*();
        cSPUIImageTextureResource * operator->();
        operator cSPUIImageTextureResource *();
        void Reset();
        void Attach(cSPUIImageTextureResource *);
        cSPUIImageTextureResource * Detach();
        void * * AsPPVoidParam();
        cSPUIImageTextureResource * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIImageTextureResource_) == 0x4, "EA::AutoRefCount_cSPUIImageTextureResource_ size mismatch vs pre-release PDB");
}
