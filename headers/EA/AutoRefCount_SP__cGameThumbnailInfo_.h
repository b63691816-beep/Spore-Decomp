#pragma once
// Generated from App1.pdb TPI stream - type_index=0x336a0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameThumbnailInfo;
}

namespace EA {
    class AutoRefCount_SP__cGameThumbnailInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cGameThumbnailInfo * mpObject;  // 0x0
        AutoRefCount_SP__cGameThumbnailInfo_(SP::cGameThumbnailInfo *, EA::AutoRefCount_SP__cGameThumbnailInfo_::NoAddRef);
        AutoRefCount_SP__cGameThumbnailInfo_(const EA::AutoRefCount_SP__cGameThumbnailInfo_ *);
        AutoRefCount_SP__cGameThumbnailInfo_(SP::cGameThumbnailInfo *);
        AutoRefCount_SP__cGameThumbnailInfo_();
        ~AutoRefCount_SP__cGameThumbnailInfo_();
        EA::AutoRefCount_SP__cGameThumbnailInfo_ * operator=(SP::cGameThumbnailInfo *);
        SP::cGameThumbnailInfo * operator*();
        SP::cGameThumbnailInfo * operator->();
        operator SP::cGameThumbnailInfo *();
        void Reset();
        void Attach(SP::cGameThumbnailInfo *);
        SP::cGameThumbnailInfo * Detach();
        void * * AsPPVoidParam();
        SP::cGameThumbnailInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cGameThumbnailInfo_) == 0x4, "EA::AutoRefCount_SP__cGameThumbnailInfo_ size mismatch vs pre-release PDB");
}
