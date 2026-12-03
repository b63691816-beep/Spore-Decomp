#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b554, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPaletteThumbnailInfo;
}

namespace EA {
    class AutoRefCount_SP__cPaletteThumbnailInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cPaletteThumbnailInfo * mpObject;  // 0x0
        AutoRefCount_SP__cPaletteThumbnailInfo_(SP::cPaletteThumbnailInfo *, EA::AutoRefCount_SP__cPaletteThumbnailInfo_::NoAddRef);
        AutoRefCount_SP__cPaletteThumbnailInfo_(const EA::AutoRefCount_SP__cPaletteThumbnailInfo_ *);
        AutoRefCount_SP__cPaletteThumbnailInfo_(SP::cPaletteThumbnailInfo *);
        AutoRefCount_SP__cPaletteThumbnailInfo_();
        ~AutoRefCount_SP__cPaletteThumbnailInfo_();
        EA::AutoRefCount_SP__cPaletteThumbnailInfo_ * operator=(SP::cPaletteThumbnailInfo *);
        SP::cPaletteThumbnailInfo * operator*();
        SP::cPaletteThumbnailInfo * operator->();
        operator SP::cPaletteThumbnailInfo *();
        void Reset();
        void Attach(SP::cPaletteThumbnailInfo *);
        SP::cPaletteThumbnailInfo * Detach();
        void * * AsPPVoidParam();
        SP::cPaletteThumbnailInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cPaletteThumbnailInfo_) == 0x4, "EA::AutoRefCount_SP__cPaletteThumbnailInfo_ size mismatch vs pre-release PDB");
}
