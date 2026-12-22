#pragma once
namespace SP { namespace cThumbnailManager_NestedTypes { class cEditorThumbnailJob; } }
// Generated from App1.pdb TPI stream - type_index=0x4b56e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cThumbnailManager__cEditorThumbnailJob_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cThumbnailManager_NestedTypes::cEditorThumbnailJob * mpObject;  // 0x0
        AutoRefCount_SP__cThumbnailManager__cEditorThumbnailJob_(SP::cThumbnailManager_NestedTypes::cEditorThumbnailJob *, EA::AutoRefCount_SP__cThumbnailManager__cEditorThumbnailJob_::NoAddRef);
        AutoRefCount_SP__cThumbnailManager__cEditorThumbnailJob_(const EA::AutoRefCount_SP__cThumbnailManager__cEditorThumbnailJob_ *);
        AutoRefCount_SP__cThumbnailManager__cEditorThumbnailJob_(SP::cThumbnailManager_NestedTypes::cEditorThumbnailJob *);
        AutoRefCount_SP__cThumbnailManager__cEditorThumbnailJob_();
        ~AutoRefCount_SP__cThumbnailManager__cEditorThumbnailJob_();
        EA::AutoRefCount_SP__cThumbnailManager__cEditorThumbnailJob_ * operator=(SP::cThumbnailManager_NestedTypes::cEditorThumbnailJob *);
        SP::cThumbnailManager_NestedTypes::cEditorThumbnailJob * operator*();
        SP::cThumbnailManager_NestedTypes::cEditorThumbnailJob * operator->();
        operator SP::cThumbnailManager_NestedTypes::cEditorThumbnailJob *();
        void Reset();
        void Attach(SP::cThumbnailManager_NestedTypes::cEditorThumbnailJob *);
        SP::cThumbnailManager_NestedTypes::cEditorThumbnailJob * Detach();
        void * * AsPPVoidParam();
        SP::cThumbnailManager_NestedTypes::cEditorThumbnailJob * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cThumbnailManager__cEditorThumbnailJob_) == 0x4, "EA::AutoRefCount_SP__cThumbnailManager__cEditorThumbnailJob_ size mismatch vs pre-release PDB");
}
