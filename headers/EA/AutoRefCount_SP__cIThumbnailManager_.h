#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4ae31, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIThumbnailManager;
}

namespace EA {
    class AutoRefCount_SP__cIThumbnailManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cIThumbnailManager * mpObject;  // 0x0
        AutoRefCount_SP__cIThumbnailManager_(SP::cIThumbnailManager *, EA::AutoRefCount_SP__cIThumbnailManager_::NoAddRef);
        AutoRefCount_SP__cIThumbnailManager_(const EA::AutoRefCount_SP__cIThumbnailManager_ *);
        AutoRefCount_SP__cIThumbnailManager_(SP::cIThumbnailManager *);
        AutoRefCount_SP__cIThumbnailManager_();
        ~AutoRefCount_SP__cIThumbnailManager_();
        EA::AutoRefCount_SP__cIThumbnailManager_ * operator=(SP::cIThumbnailManager *);
        SP::cIThumbnailManager * operator*();
        SP::cIThumbnailManager * operator->();
        operator SP::cIThumbnailManager *();
        void Reset();
        void Attach(SP::cIThumbnailManager *);
        SP::cIThumbnailManager * Detach();
        void * * AsPPVoidParam();
        SP::cIThumbnailManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cIThumbnailManager_) == 0x4, "EA::AutoRefCount_SP__cIThumbnailManager_ size mismatch vs pre-release PDB");
}
