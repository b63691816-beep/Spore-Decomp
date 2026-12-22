#pragma once
namespace SP { namespace cThumbnailManager_NestedTypes { class cCSAThumbnailJob; } }
// Generated from App1.pdb TPI stream - type_index=0x4b589, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cThumbnailManager__cCSAThumbnailJob_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cThumbnailManager_NestedTypes::cCSAThumbnailJob * mpObject;  // 0x0
        AutoRefCount_SP__cThumbnailManager__cCSAThumbnailJob_(SP::cThumbnailManager_NestedTypes::cCSAThumbnailJob *, EA::AutoRefCount_SP__cThumbnailManager__cCSAThumbnailJob_::NoAddRef);
        AutoRefCount_SP__cThumbnailManager__cCSAThumbnailJob_(const EA::AutoRefCount_SP__cThumbnailManager__cCSAThumbnailJob_ *);
        AutoRefCount_SP__cThumbnailManager__cCSAThumbnailJob_(SP::cThumbnailManager_NestedTypes::cCSAThumbnailJob *);
        AutoRefCount_SP__cThumbnailManager__cCSAThumbnailJob_();
        ~AutoRefCount_SP__cThumbnailManager__cCSAThumbnailJob_();
        EA::AutoRefCount_SP__cThumbnailManager__cCSAThumbnailJob_ * operator=(SP::cThumbnailManager_NestedTypes::cCSAThumbnailJob *);
        SP::cThumbnailManager_NestedTypes::cCSAThumbnailJob * operator*();
        SP::cThumbnailManager_NestedTypes::cCSAThumbnailJob * operator->();
        operator SP::cThumbnailManager_NestedTypes::cCSAThumbnailJob *();
        void Reset();
        void Attach(SP::cThumbnailManager_NestedTypes::cCSAThumbnailJob *);
        SP::cThumbnailManager_NestedTypes::cCSAThumbnailJob * Detach();
        void * * AsPPVoidParam();
        SP::cThumbnailManager_NestedTypes::cCSAThumbnailJob * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cThumbnailManager__cCSAThumbnailJob_) == 0x4, "EA::AutoRefCount_SP__cThumbnailManager__cCSAThumbnailJob_ size mismatch vs pre-release PDB");
}
