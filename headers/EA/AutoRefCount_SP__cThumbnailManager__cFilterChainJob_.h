#pragma once
namespace SP { namespace cThumbnailManager_NestedTypes { class cFilterChainJob; } }
// Generated from App1.pdb TPI stream - type_index=0x4b3b4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cThumbnailManager__cFilterChainJob_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cThumbnailManager_NestedTypes::cFilterChainJob * mpObject;  // 0x0
        AutoRefCount_SP__cThumbnailManager__cFilterChainJob_(SP::cThumbnailManager_NestedTypes::cFilterChainJob *, EA::AutoRefCount_SP__cThumbnailManager__cFilterChainJob_::NoAddRef);
        AutoRefCount_SP__cThumbnailManager__cFilterChainJob_(const EA::AutoRefCount_SP__cThumbnailManager__cFilterChainJob_ *);
        AutoRefCount_SP__cThumbnailManager__cFilterChainJob_(SP::cThumbnailManager_NestedTypes::cFilterChainJob *);
        AutoRefCount_SP__cThumbnailManager__cFilterChainJob_();
        ~AutoRefCount_SP__cThumbnailManager__cFilterChainJob_();
        EA::AutoRefCount_SP__cThumbnailManager__cFilterChainJob_ * operator=(SP::cThumbnailManager_NestedTypes::cFilterChainJob *);
        SP::cThumbnailManager_NestedTypes::cFilterChainJob * operator*();
        SP::cThumbnailManager_NestedTypes::cFilterChainJob * operator->();
        operator SP::cThumbnailManager_NestedTypes::cFilterChainJob *();
        void Reset();
        void Attach(SP::cThumbnailManager_NestedTypes::cFilterChainJob *);
        SP::cThumbnailManager_NestedTypes::cFilterChainJob * Detach();
        void * * AsPPVoidParam();
        SP::cThumbnailManager_NestedTypes::cFilterChainJob * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cThumbnailManager__cFilterChainJob_) == 0x4, "EA::AutoRefCount_SP__cThumbnailManager__cFilterChainJob_ size mismatch vs pre-release PDB");
}
