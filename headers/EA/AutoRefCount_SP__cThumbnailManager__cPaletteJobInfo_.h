#pragma once
namespace SP { namespace cThumbnailManager_NestedTypes { class cPaletteJobInfo; } }
// Generated from App1.pdb TPI stream - type_index=0x4b44a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_SP__cThumbnailManager__cPaletteJobInfo_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cThumbnailManager_NestedTypes::cPaletteJobInfo * mpObject;  // 0x0
        AutoRefCount_SP__cThumbnailManager__cPaletteJobInfo_(SP::cThumbnailManager_NestedTypes::cPaletteJobInfo *, EA::AutoRefCount_SP__cThumbnailManager__cPaletteJobInfo_::NoAddRef);
        AutoRefCount_SP__cThumbnailManager__cPaletteJobInfo_(const EA::AutoRefCount_SP__cThumbnailManager__cPaletteJobInfo_ *);
        AutoRefCount_SP__cThumbnailManager__cPaletteJobInfo_(SP::cThumbnailManager_NestedTypes::cPaletteJobInfo *);
        AutoRefCount_SP__cThumbnailManager__cPaletteJobInfo_();
        ~AutoRefCount_SP__cThumbnailManager__cPaletteJobInfo_();
        EA::AutoRefCount_SP__cThumbnailManager__cPaletteJobInfo_ * operator=(SP::cThumbnailManager_NestedTypes::cPaletteJobInfo *);
        SP::cThumbnailManager_NestedTypes::cPaletteJobInfo * operator*();
        SP::cThumbnailManager_NestedTypes::cPaletteJobInfo * operator->();
        operator SP::cThumbnailManager_NestedTypes::cPaletteJobInfo *();
        void Reset();
        void Attach(SP::cThumbnailManager_NestedTypes::cPaletteJobInfo *);
        SP::cThumbnailManager_NestedTypes::cPaletteJobInfo * Detach();
        void * * AsPPVoidParam();
        SP::cThumbnailManager_NestedTypes::cPaletteJobInfo * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cThumbnailManager__cPaletteJobInfo_) == 0x4, "EA::AutoRefCount_SP__cThumbnailManager__cPaletteJobInfo_ size mismatch vs pre-release PDB");
}
