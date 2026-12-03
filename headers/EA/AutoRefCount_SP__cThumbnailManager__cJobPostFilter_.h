#pragma once
namespace SP { namespace cThumbnailManager_NestedTypes { class cJobPostFilter; } }
// Generated from App1.pdb TPI stream - type_index=0x4b31a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cThumbnailManager__cJobPostFilter_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cThumbnailManager_NestedTypes::cJobPostFilter * mpObject;  // 0x0
        AutoRefCount_SP__cThumbnailManager__cJobPostFilter_(SP::cThumbnailManager_NestedTypes::cJobPostFilter *, EA::AutoRefCount_SP__cThumbnailManager__cJobPostFilter_::NoAddRef);
        AutoRefCount_SP__cThumbnailManager__cJobPostFilter_(const EA::AutoRefCount_SP__cThumbnailManager__cJobPostFilter_ *);
        AutoRefCount_SP__cThumbnailManager__cJobPostFilter_(SP::cThumbnailManager_NestedTypes::cJobPostFilter *);
        AutoRefCount_SP__cThumbnailManager__cJobPostFilter_();
        ~AutoRefCount_SP__cThumbnailManager__cJobPostFilter_();
        EA::AutoRefCount_SP__cThumbnailManager__cJobPostFilter_ * operator=(SP::cThumbnailManager_NestedTypes::cJobPostFilter *);
        SP::cThumbnailManager_NestedTypes::cJobPostFilter * operator*();
        SP::cThumbnailManager_NestedTypes::cJobPostFilter * operator->();
        operator SP::cThumbnailManager_NestedTypes::cJobPostFilter *();
        void Reset();
        void Attach(SP::cThumbnailManager_NestedTypes::cJobPostFilter *);
        SP::cThumbnailManager_NestedTypes::cJobPostFilter * Detach();
        void * * AsPPVoidParam();
        SP::cThumbnailManager_NestedTypes::cJobPostFilter * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cThumbnailManager__cJobPostFilter_) == 0x4, "EA::AutoRefCount_SP__cThumbnailManager__cJobPostFilter_ size mismatch vs pre-release PDB");
}
