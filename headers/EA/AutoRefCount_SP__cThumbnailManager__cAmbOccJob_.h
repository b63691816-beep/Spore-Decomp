#pragma once
namespace SP { namespace cThumbnailManager_NestedTypes { class cAmbOccJob; } }
// Generated from App1.pdb TPI stream - type_index=0x4b3ce, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cThumbnailManager__cAmbOccJob_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cThumbnailManager_NestedTypes::cAmbOccJob * mpObject;  // 0x0
        AutoRefCount_SP__cThumbnailManager__cAmbOccJob_(SP::cThumbnailManager_NestedTypes::cAmbOccJob *, EA::AutoRefCount_SP__cThumbnailManager__cAmbOccJob_::NoAddRef);
        AutoRefCount_SP__cThumbnailManager__cAmbOccJob_(const EA::AutoRefCount_SP__cThumbnailManager__cAmbOccJob_ *);
        AutoRefCount_SP__cThumbnailManager__cAmbOccJob_(SP::cThumbnailManager_NestedTypes::cAmbOccJob *);
        AutoRefCount_SP__cThumbnailManager__cAmbOccJob_();
        ~AutoRefCount_SP__cThumbnailManager__cAmbOccJob_();
        EA::AutoRefCount_SP__cThumbnailManager__cAmbOccJob_ * operator=(SP::cThumbnailManager_NestedTypes::cAmbOccJob *);
        SP::cThumbnailManager_NestedTypes::cAmbOccJob * operator*();
        SP::cThumbnailManager_NestedTypes::cAmbOccJob * operator->();
        operator SP::cThumbnailManager_NestedTypes::cAmbOccJob *();
        void Reset();
        void Attach(SP::cThumbnailManager_NestedTypes::cAmbOccJob *);
        SP::cThumbnailManager_NestedTypes::cAmbOccJob * Detach();
        void * * AsPPVoidParam();
        SP::cThumbnailManager_NestedTypes::cAmbOccJob * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cThumbnailManager__cAmbOccJob_) == 0x4, "EA::AutoRefCount_SP__cThumbnailManager__cAmbOccJob_ size mismatch vs pre-release PDB");
}
