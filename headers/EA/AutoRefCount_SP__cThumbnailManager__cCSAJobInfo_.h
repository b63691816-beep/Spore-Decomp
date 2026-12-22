#pragma once
namespace SP { namespace cThumbnailManager_NestedTypes { class cCSAJobInfo; } }
// Generated from App1.pdb TPI stream - type_index=0x4b47c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cThumbnailManager__cCSAJobInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cThumbnailManager_NestedTypes::cCSAJobInfo * mpObject;  // 0x0
        AutoRefCount_SP__cThumbnailManager__cCSAJobInfo_(SP::cThumbnailManager_NestedTypes::cCSAJobInfo *, EA::AutoRefCount_SP__cThumbnailManager__cCSAJobInfo_::NoAddRef);
        AutoRefCount_SP__cThumbnailManager__cCSAJobInfo_(const EA::AutoRefCount_SP__cThumbnailManager__cCSAJobInfo_ *);
        AutoRefCount_SP__cThumbnailManager__cCSAJobInfo_(SP::cThumbnailManager_NestedTypes::cCSAJobInfo *);
        AutoRefCount_SP__cThumbnailManager__cCSAJobInfo_();
        ~AutoRefCount_SP__cThumbnailManager__cCSAJobInfo_();
        EA::AutoRefCount_SP__cThumbnailManager__cCSAJobInfo_ * operator=(SP::cThumbnailManager_NestedTypes::cCSAJobInfo *);
        SP::cThumbnailManager_NestedTypes::cCSAJobInfo * operator*();
        SP::cThumbnailManager_NestedTypes::cCSAJobInfo * operator->();
        operator SP::cThumbnailManager_NestedTypes::cCSAJobInfo *();
        void Reset();
        void Attach(SP::cThumbnailManager_NestedTypes::cCSAJobInfo *);
        SP::cThumbnailManager_NestedTypes::cCSAJobInfo * Detach();
        void * * AsPPVoidParam();
        SP::cThumbnailManager_NestedTypes::cCSAJobInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cThumbnailManager__cCSAJobInfo_) == 0x4, "EA::AutoRefCount_SP__cThumbnailManager__cCSAJobInfo_ size mismatch vs pre-release PDB");
}
