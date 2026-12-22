#pragma once
#include "SP/cSPAssetGridEntry.h"
#include "eastl/binary_function_SP__cSPAssetGridEntry_SP__cSPAssetGridEntry_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x406b2, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class TypeGridEntrySort : public eastl::binary_function_SP__cSPAssetGridEntry_SP__cSPAssetGridEntry_bool_
    {
    public:
        TypeGridEntrySort();
        bool8 operator()(const SP::cSPAssetGridEntry, const SP::cSPAssetGridEntry);
    };

    static_assert(sizeof(TypeGridEntrySort) == 0x1, "SP::TypeGridEntrySort size mismatch vs pre-release PDB");
}
