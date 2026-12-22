#pragma once
#include "SP/eVerbIconCategory.h"
namespace SP { enum eVerbIconCategory; }
#include "eastl/binary_function_enum_SP__eVerbIconCategory_enum_SP__eVerbIconCategory_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x2ce50, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_enum_SP__eVerbIconCategory_ : public eastl::binary_function_enum_SP__eVerbIconCategory_enum_SP__eVerbIconCategory_bool_
    {
    public:
        bool8 operator()(const SP::eVerbIconCategory *, const SP::eVerbIconCategory *);
    };

    static_assert(sizeof(less_enum_SP__eVerbIconCategory_) == 0x1, "eastl::less_enum_SP__eVerbIconCategory_ size mismatch vs pre-release PDB");
}
