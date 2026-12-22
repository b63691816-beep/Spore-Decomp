#pragma once
namespace SP { namespace cThumbnailManager_NestedTypes { class cGameThumbJobInfo; } }
// Generated from App1.pdb TPI stream - type_index=0x4b495, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cThumbnailManager__cGameThumbJobInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cThumbnailManager_NestedTypes::cGameThumbJobInfo * mpObject;  // 0x0
        AutoRefCount_SP__cThumbnailManager__cGameThumbJobInfo_(SP::cThumbnailManager_NestedTypes::cGameThumbJobInfo *, EA::AutoRefCount_SP__cThumbnailManager__cGameThumbJobInfo_::NoAddRef);
        AutoRefCount_SP__cThumbnailManager__cGameThumbJobInfo_(const EA::AutoRefCount_SP__cThumbnailManager__cGameThumbJobInfo_ *);
        AutoRefCount_SP__cThumbnailManager__cGameThumbJobInfo_(SP::cThumbnailManager_NestedTypes::cGameThumbJobInfo *);
        AutoRefCount_SP__cThumbnailManager__cGameThumbJobInfo_();
        ~AutoRefCount_SP__cThumbnailManager__cGameThumbJobInfo_();
        EA::AutoRefCount_SP__cThumbnailManager__cGameThumbJobInfo_ * operator=(SP::cThumbnailManager_NestedTypes::cGameThumbJobInfo *);
        SP::cThumbnailManager_NestedTypes::cGameThumbJobInfo * operator*();
        SP::cThumbnailManager_NestedTypes::cGameThumbJobInfo * operator->();
        operator SP::cThumbnailManager_NestedTypes::cGameThumbJobInfo *();
        void Reset();
        void Attach(SP::cThumbnailManager_NestedTypes::cGameThumbJobInfo *);
        SP::cThumbnailManager_NestedTypes::cGameThumbJobInfo * Detach();
        void * * AsPPVoidParam();
        SP::cThumbnailManager_NestedTypes::cGameThumbJobInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cThumbnailManager__cGameThumbJobInfo_) == 0x4, "EA::AutoRefCount_SP__cThumbnailManager__cGameThumbJobInfo_ size mismatch vs pre-release PDB");
}
