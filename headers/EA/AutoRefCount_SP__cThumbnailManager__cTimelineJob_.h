#pragma once
namespace SP { namespace cThumbnailManager_NestedTypes { class cTimelineJob; } }
// Generated from App1.pdb TPI stream - type_index=0x4b431, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cThumbnailManager__cTimelineJob_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cThumbnailManager_NestedTypes::cTimelineJob * mpObject;  // 0x0
        AutoRefCount_SP__cThumbnailManager__cTimelineJob_(SP::cThumbnailManager_NestedTypes::cTimelineJob *, EA::AutoRefCount_SP__cThumbnailManager__cTimelineJob_::NoAddRef);
        AutoRefCount_SP__cThumbnailManager__cTimelineJob_(const EA::AutoRefCount_SP__cThumbnailManager__cTimelineJob_ *);
        AutoRefCount_SP__cThumbnailManager__cTimelineJob_(SP::cThumbnailManager_NestedTypes::cTimelineJob *);
        AutoRefCount_SP__cThumbnailManager__cTimelineJob_();
        ~AutoRefCount_SP__cThumbnailManager__cTimelineJob_();
        EA::AutoRefCount_SP__cThumbnailManager__cTimelineJob_ * operator=(SP::cThumbnailManager_NestedTypes::cTimelineJob *);
        SP::cThumbnailManager_NestedTypes::cTimelineJob * operator*();
        SP::cThumbnailManager_NestedTypes::cTimelineJob * operator->();
        operator SP::cThumbnailManager_NestedTypes::cTimelineJob *();
        void Reset();
        void Attach(SP::cThumbnailManager_NestedTypes::cTimelineJob *);
        SP::cThumbnailManager_NestedTypes::cTimelineJob * Detach();
        void * * AsPPVoidParam();
        SP::cThumbnailManager_NestedTypes::cTimelineJob * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cThumbnailManager__cTimelineJob_) == 0x4, "EA::AutoRefCount_SP__cThumbnailManager__cTimelineJob_ size mismatch vs pre-release PDB");
}
