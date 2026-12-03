#pragma once
// Generated from App1.pdb TPI stream - type_index=0xfd31, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIThumbnailJob;
}

namespace EA {
    class AutoRefCount_SP__cSPUIThumbnailJob_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPUIThumbnailJob * mpObject;  // 0x0
        AutoRefCount_SP__cSPUIThumbnailJob_(SP::cSPUIThumbnailJob *, EA::AutoRefCount_SP__cSPUIThumbnailJob_::NoAddRef);
        AutoRefCount_SP__cSPUIThumbnailJob_(const EA::AutoRefCount_SP__cSPUIThumbnailJob_ *);
        AutoRefCount_SP__cSPUIThumbnailJob_(SP::cSPUIThumbnailJob *);
        AutoRefCount_SP__cSPUIThumbnailJob_();
        ~AutoRefCount_SP__cSPUIThumbnailJob_();
        EA::AutoRefCount_SP__cSPUIThumbnailJob_ * operator=(SP::cSPUIThumbnailJob *);
        SP::cSPUIThumbnailJob * operator*();
        SP::cSPUIThumbnailJob * operator->();
        operator SP::cSPUIThumbnailJob *();
        void Reset();
        void Attach(SP::cSPUIThumbnailJob *);
        SP::cSPUIThumbnailJob * Detach();
        void * * AsPPVoidParam();
        SP::cSPUIThumbnailJob * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPUIThumbnailJob_) == 0x4, "EA::AutoRefCount_SP__cSPUIThumbnailJob_ size mismatch vs pre-release PDB");
}
