#pragma once
namespace SP { namespace cThumbnailManager_NestedTypes { class cBESplatterJob; } }
// Generated from App1.pdb TPI stream - type_index=0x4b3f7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cThumbnailManager__cBESplatterJob_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cThumbnailManager_NestedTypes::cBESplatterJob * mpObject;  // 0x0
        AutoRefCount_SP__cThumbnailManager__cBESplatterJob_(SP::cThumbnailManager_NestedTypes::cBESplatterJob *, EA::AutoRefCount_SP__cThumbnailManager__cBESplatterJob_::NoAddRef);
        AutoRefCount_SP__cThumbnailManager__cBESplatterJob_(const EA::AutoRefCount_SP__cThumbnailManager__cBESplatterJob_ *);
        AutoRefCount_SP__cThumbnailManager__cBESplatterJob_(SP::cThumbnailManager_NestedTypes::cBESplatterJob *);
        AutoRefCount_SP__cThumbnailManager__cBESplatterJob_();
        ~AutoRefCount_SP__cThumbnailManager__cBESplatterJob_();
        EA::AutoRefCount_SP__cThumbnailManager__cBESplatterJob_ * operator=(SP::cThumbnailManager_NestedTypes::cBESplatterJob *);
        SP::cThumbnailManager_NestedTypes::cBESplatterJob * operator*();
        SP::cThumbnailManager_NestedTypes::cBESplatterJob * operator->();
        operator SP::cThumbnailManager_NestedTypes::cBESplatterJob *();
        void Reset();
        void Attach(SP::cThumbnailManager_NestedTypes::cBESplatterJob *);
        SP::cThumbnailManager_NestedTypes::cBESplatterJob * Detach();
        void * * AsPPVoidParam();
        SP::cThumbnailManager_NestedTypes::cBESplatterJob * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cThumbnailManager__cBESplatterJob_) == 0x4, "EA::AutoRefCount_SP__cThumbnailManager__cBESplatterJob_ size mismatch vs pre-release PDB");
}
