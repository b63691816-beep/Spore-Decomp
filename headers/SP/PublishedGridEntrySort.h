#pragma once
#include "SP/cSPAssetGridEntry.h"
#include "eastl/binary_function_SP__cSPAssetGridEntry_SP__cSPAssetGridEntry_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x406ba, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class PublishedGridEntrySort : public eastl::binary_function_SP__cSPAssetGridEntry_SP__cSPAssetGridEntry_bool_
    {
    public:
        PublishedGridEntrySort();
        bool8 operator()(const SP::cSPAssetGridEntry, const SP::cSPAssetGridEntry);
    };

    static_assert(sizeof(PublishedGridEntrySort) == 0x1, "SP::PublishedGridEntrySort size mismatch vs pre-release PDB");
}
