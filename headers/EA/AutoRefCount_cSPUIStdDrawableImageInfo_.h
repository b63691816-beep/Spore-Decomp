#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1b0fc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIStdDrawableImageInfo;

namespace EA {
    class AutoRefCount_cSPUIStdDrawableImageInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIStdDrawableImageInfo * mpObject;  // 0x0
        AutoRefCount_cSPUIStdDrawableImageInfo_(cSPUIStdDrawableImageInfo *, EA::AutoRefCount_cSPUIStdDrawableImageInfo_::NoAddRef);
        AutoRefCount_cSPUIStdDrawableImageInfo_(const EA::AutoRefCount_cSPUIStdDrawableImageInfo_ *);
        AutoRefCount_cSPUIStdDrawableImageInfo_(cSPUIStdDrawableImageInfo *);
        AutoRefCount_cSPUIStdDrawableImageInfo_();
        ~AutoRefCount_cSPUIStdDrawableImageInfo_();
        EA::AutoRefCount_cSPUIStdDrawableImageInfo_ * operator=(cSPUIStdDrawableImageInfo *);
        cSPUIStdDrawableImageInfo * operator*();
        cSPUIStdDrawableImageInfo * operator->();
        operator cSPUIStdDrawableImageInfo *();
        void Reset();
        void Attach(cSPUIStdDrawableImageInfo *);
        cSPUIStdDrawableImageInfo * Detach();
        void * * AsPPVoidParam();
        cSPUIStdDrawableImageInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIStdDrawableImageInfo_) == 0x4, "EA::AutoRefCount_cSPUIStdDrawableImageInfo_ size mismatch vs pre-release PDB");
}
