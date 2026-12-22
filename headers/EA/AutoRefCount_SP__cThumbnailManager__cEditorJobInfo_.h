#pragma once
namespace SP { namespace cThumbnailManager_NestedTypes { class cEditorJobInfo; } }
// Generated from App1.pdb TPI stream - type_index=0x4b463, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cThumbnailManager__cEditorJobInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cThumbnailManager_NestedTypes::cEditorJobInfo * mpObject;  // 0x0
        AutoRefCount_SP__cThumbnailManager__cEditorJobInfo_(SP::cThumbnailManager_NestedTypes::cEditorJobInfo *, EA::AutoRefCount_SP__cThumbnailManager__cEditorJobInfo_::NoAddRef);
        AutoRefCount_SP__cThumbnailManager__cEditorJobInfo_(const EA::AutoRefCount_SP__cThumbnailManager__cEditorJobInfo_ *);
        AutoRefCount_SP__cThumbnailManager__cEditorJobInfo_(SP::cThumbnailManager_NestedTypes::cEditorJobInfo *);
        AutoRefCount_SP__cThumbnailManager__cEditorJobInfo_();
        ~AutoRefCount_SP__cThumbnailManager__cEditorJobInfo_();
        EA::AutoRefCount_SP__cThumbnailManager__cEditorJobInfo_ * operator=(SP::cThumbnailManager_NestedTypes::cEditorJobInfo *);
        SP::cThumbnailManager_NestedTypes::cEditorJobInfo * operator*();
        SP::cThumbnailManager_NestedTypes::cEditorJobInfo * operator->();
        operator SP::cThumbnailManager_NestedTypes::cEditorJobInfo *();
        void Reset();
        void Attach(SP::cThumbnailManager_NestedTypes::cEditorJobInfo *);
        SP::cThumbnailManager_NestedTypes::cEditorJobInfo * Detach();
        void * * AsPPVoidParam();
        SP::cThumbnailManager_NestedTypes::cEditorJobInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cThumbnailManager__cEditorJobInfo_) == 0x4, "EA::AutoRefCount_SP__cThumbnailManager__cEditorJobInfo_ size mismatch vs pre-release PDB");
}
