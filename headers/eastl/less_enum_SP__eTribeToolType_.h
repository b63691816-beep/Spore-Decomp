#pragma once
#include "SP/eTribeToolType.h"
namespace SP { enum eTribeToolType; }
#include "eastl/binary_function_enum_SP__eTribeToolType_enum_SP__eTribeToolType_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0xf078, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_enum_SP__eTribeToolType_ : public eastl::binary_function_enum_SP__eTribeToolType_enum_SP__eTribeToolType_bool_
    {
    public:
        bool8 operator()(const SP::eTribeToolType *, const SP::eTribeToolType *);
    };

    static_assert(sizeof(less_enum_SP__eTribeToolType_) == 0x1, "eastl::less_enum_SP__eTribeToolType_ size mismatch vs pre-release PDB");
}
