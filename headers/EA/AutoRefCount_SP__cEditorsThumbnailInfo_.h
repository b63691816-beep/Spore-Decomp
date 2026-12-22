#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b539, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEditorsThumbnailInfo;
}

namespace EA {
    class AutoRefCount_SP__cEditorsThumbnailInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cEditorsThumbnailInfo * mpObject;  // 0x0
        AutoRefCount_SP__cEditorsThumbnailInfo_(SP::cEditorsThumbnailInfo *, EA::AutoRefCount_SP__cEditorsThumbnailInfo_::NoAddRef);
        AutoRefCount_SP__cEditorsThumbnailInfo_(const EA::AutoRefCount_SP__cEditorsThumbnailInfo_ *);
        AutoRefCount_SP__cEditorsThumbnailInfo_(SP::cEditorsThumbnailInfo *);
        AutoRefCount_SP__cEditorsThumbnailInfo_();
        ~AutoRefCount_SP__cEditorsThumbnailInfo_();
        EA::AutoRefCount_SP__cEditorsThumbnailInfo_ * operator=(SP::cEditorsThumbnailInfo *);
        SP::cEditorsThumbnailInfo * operator*();
        SP::cEditorsThumbnailInfo * operator->();
        operator SP::cEditorsThumbnailInfo *();
        void Reset();
        void Attach(SP::cEditorsThumbnailInfo *);
        SP::cEditorsThumbnailInfo * Detach();
        void * * AsPPVoidParam();
        SP::cEditorsThumbnailInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cEditorsThumbnailInfo_) == 0x4, "EA::AutoRefCount_SP__cEditorsThumbnailInfo_ size mismatch vs pre-release PDB");
}
