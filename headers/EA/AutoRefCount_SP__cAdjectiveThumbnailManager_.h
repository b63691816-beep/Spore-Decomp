#pragma once
// Generated from App1.pdb TPI stream - type_index=0x18c6e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAdjectiveThumbnailManager;
}

namespace EA {
    class AutoRefCount_SP__cAdjectiveThumbnailManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cAdjectiveThumbnailManager * mpObject;  // 0x0
        AutoRefCount_SP__cAdjectiveThumbnailManager_(SP::cAdjectiveThumbnailManager *, EA::AutoRefCount_SP__cAdjectiveThumbnailManager_::NoAddRef);
        AutoRefCount_SP__cAdjectiveThumbnailManager_(const EA::AutoRefCount_SP__cAdjectiveThumbnailManager_ *);
        AutoRefCount_SP__cAdjectiveThumbnailManager_(SP::cAdjectiveThumbnailManager *);
        AutoRefCount_SP__cAdjectiveThumbnailManager_();
        ~AutoRefCount_SP__cAdjectiveThumbnailManager_();
        EA::AutoRefCount_SP__cAdjectiveThumbnailManager_ * operator=(SP::cAdjectiveThumbnailManager *);
        SP::cAdjectiveThumbnailManager * operator*();
        SP::cAdjectiveThumbnailManager * operator->();
        operator SP::cAdjectiveThumbnailManager *();
        void Reset();
        void Attach(SP::cAdjectiveThumbnailManager *);
        SP::cAdjectiveThumbnailManager * Detach();
        void * * AsPPVoidParam();
        SP::cAdjectiveThumbnailManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cAdjectiveThumbnailManager_) == 0x4, "EA::AutoRefCount_SP__cAdjectiveThumbnailManager_ size mismatch vs pre-release PDB");
}
