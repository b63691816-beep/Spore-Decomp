#pragma once
namespace SP { namespace cThumbnailManager_NestedTypes { class cGameThumbnailJob; } }
// Generated from App1.pdb TPI stream - type_index=0x4b5a4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cThumbnailManager__cGameThumbnailJob_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cThumbnailManager_NestedTypes::cGameThumbnailJob * mpObject;  // 0x0
        AutoRefCount_SP__cThumbnailManager__cGameThumbnailJob_(SP::cThumbnailManager_NestedTypes::cGameThumbnailJob *, EA::AutoRefCount_SP__cThumbnailManager__cGameThumbnailJob_::NoAddRef);
        AutoRefCount_SP__cThumbnailManager__cGameThumbnailJob_(const EA::AutoRefCount_SP__cThumbnailManager__cGameThumbnailJob_ *);
        AutoRefCount_SP__cThumbnailManager__cGameThumbnailJob_(SP::cThumbnailManager_NestedTypes::cGameThumbnailJob *);
        AutoRefCount_SP__cThumbnailManager__cGameThumbnailJob_();
        ~AutoRefCount_SP__cThumbnailManager__cGameThumbnailJob_();
        EA::AutoRefCount_SP__cThumbnailManager__cGameThumbnailJob_ * operator=(SP::cThumbnailManager_NestedTypes::cGameThumbnailJob *);
        SP::cThumbnailManager_NestedTypes::cGameThumbnailJob * operator*();
        SP::cThumbnailManager_NestedTypes::cGameThumbnailJob * operator->();
        operator SP::cThumbnailManager_NestedTypes::cGameThumbnailJob *();
        void Reset();
        void Attach(SP::cThumbnailManager_NestedTypes::cGameThumbnailJob *);
        SP::cThumbnailManager_NestedTypes::cGameThumbnailJob * Detach();
        void * * AsPPVoidParam();
        SP::cThumbnailManager_NestedTypes::cGameThumbnailJob * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cThumbnailManager__cGameThumbnailJob_) == 0x4, "EA::AutoRefCount_SP__cThumbnailManager__cGameThumbnailJob_ size mismatch vs pre-release PDB");
}
