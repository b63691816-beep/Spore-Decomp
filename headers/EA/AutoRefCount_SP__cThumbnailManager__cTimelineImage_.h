#pragma once
namespace SP { namespace cThumbnailManager_NestedTypes { class cTimelineImage; } }
// Generated from App1.pdb TPI stream - type_index=0x4b4e6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cThumbnailManager__cTimelineImage_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cThumbnailManager_NestedTypes::cTimelineImage * mpObject;  // 0x0
        AutoRefCount_SP__cThumbnailManager__cTimelineImage_(SP::cThumbnailManager_NestedTypes::cTimelineImage *, EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_::NoAddRef);
        AutoRefCount_SP__cThumbnailManager__cTimelineImage_(const EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *);
        AutoRefCount_SP__cThumbnailManager__cTimelineImage_(SP::cThumbnailManager_NestedTypes::cTimelineImage *);
        AutoRefCount_SP__cThumbnailManager__cTimelineImage_();
        ~AutoRefCount_SP__cThumbnailManager__cTimelineImage_();
        EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * operator=(SP::cThumbnailManager_NestedTypes::cTimelineImage *);
        SP::cThumbnailManager_NestedTypes::cTimelineImage * operator*();
        SP::cThumbnailManager_NestedTypes::cTimelineImage * operator->();
        operator SP::cThumbnailManager_NestedTypes::cTimelineImage *();
        void Reset();
        void Attach(SP::cThumbnailManager_NestedTypes::cTimelineImage *);
        SP::cThumbnailManager_NestedTypes::cTimelineImage * Detach();
        void * * AsPPVoidParam();
        SP::cThumbnailManager_NestedTypes::cTimelineImage * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cThumbnailManager__cTimelineImage_) == 0x4, "EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ size mismatch vs pre-release PDB");
}
