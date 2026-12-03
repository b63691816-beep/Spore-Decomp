#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4025d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCSAThumbnailInfo;
}

namespace EA {
    class AutoRefCount_SP__cCSAThumbnailInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cCSAThumbnailInfo * mpObject;  // 0x0
        AutoRefCount_SP__cCSAThumbnailInfo_(SP::cCSAThumbnailInfo *, EA::AutoRefCount_SP__cCSAThumbnailInfo_::NoAddRef);
        AutoRefCount_SP__cCSAThumbnailInfo_(const EA::AutoRefCount_SP__cCSAThumbnailInfo_ *);
        AutoRefCount_SP__cCSAThumbnailInfo_(SP::cCSAThumbnailInfo *);
        AutoRefCount_SP__cCSAThumbnailInfo_();
        ~AutoRefCount_SP__cCSAThumbnailInfo_();
        EA::AutoRefCount_SP__cCSAThumbnailInfo_ * operator=(SP::cCSAThumbnailInfo *);
        SP::cCSAThumbnailInfo * operator*();
        SP::cCSAThumbnailInfo * operator->();
        operator SP::cCSAThumbnailInfo *();
        void Reset();
        void Attach(SP::cCSAThumbnailInfo *);
        SP::cCSAThumbnailInfo * Detach();
        void * * AsPPVoidParam();
        SP::cCSAThumbnailInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cCSAThumbnailInfo_) == 0x4, "EA::AutoRefCount_SP__cCSAThumbnailInfo_ size mismatch vs pre-release PDB");
}
