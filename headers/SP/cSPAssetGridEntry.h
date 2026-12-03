#pragma once
#include "EA/AutoRefCount_SP__cSPAssetData_.h"
#include "EA/AutoRefCount_SP__cSPUIAssetView_.h"
#include "EA/Point2DT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x403c8, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPAssetGridEntry
    {
    public:
        EA::AutoRefCount_SP__cSPUIAssetView_ mView;  // 0x0
        EA::AutoRefCount_SP__cSPAssetData_ mData;  // 0x4
        EA::Point2DT_float_ mPos;  // 0x8
        bool8 mMakeNewButton;  // 0x10
        cSPAssetGridEntry(const SP::cSPAssetGridEntry *);
        cSPAssetGridEntry();
        ~cSPAssetGridEntry();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPAssetGridEntry) == 0x14, "SP::cSPAssetGridEntry size mismatch vs pre-release PDB");
}
