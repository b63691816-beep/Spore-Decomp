#pragma once
namespace SP { namespace cThumbnailManager_NestedTypes { class cPaletteThumbnailJob; } }
// Generated from App1.pdb TPI stream - type_index=0x4b53a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cThumbnailManager__cPaletteThumbnailJob_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cThumbnailManager_NestedTypes::cPaletteThumbnailJob * mpObject;  // 0x0
        AutoRefCount_SP__cThumbnailManager__cPaletteThumbnailJob_(SP::cThumbnailManager_NestedTypes::cPaletteThumbnailJob *, EA::AutoRefCount_SP__cThumbnailManager__cPaletteThumbnailJob_::NoAddRef);
        AutoRefCount_SP__cThumbnailManager__cPaletteThumbnailJob_(const EA::AutoRefCount_SP__cThumbnailManager__cPaletteThumbnailJob_ *);
        AutoRefCount_SP__cThumbnailManager__cPaletteThumbnailJob_(SP::cThumbnailManager_NestedTypes::cPaletteThumbnailJob *);
        AutoRefCount_SP__cThumbnailManager__cPaletteThumbnailJob_();
        ~AutoRefCount_SP__cThumbnailManager__cPaletteThumbnailJob_();
        EA::AutoRefCount_SP__cThumbnailManager__cPaletteThumbnailJob_ * operator=(SP::cThumbnailManager_NestedTypes::cPaletteThumbnailJob *);
        SP::cThumbnailManager_NestedTypes::cPaletteThumbnailJob * operator*();
        SP::cThumbnailManager_NestedTypes::cPaletteThumbnailJob * operator->();
        operator SP::cThumbnailManager_NestedTypes::cPaletteThumbnailJob *();
        void Reset();
        void Attach(SP::cThumbnailManager_NestedTypes::cPaletteThumbnailJob *);
        SP::cThumbnailManager_NestedTypes::cPaletteThumbnailJob * Detach();
        void * * AsPPVoidParam();
        SP::cThumbnailManager_NestedTypes::cPaletteThumbnailJob * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cThumbnailManager__cPaletteThumbnailJob_) == 0x4, "EA::AutoRefCount_SP__cThumbnailManager__cPaletteThumbnailJob_ size mismatch vs pre-release PDB");
}
