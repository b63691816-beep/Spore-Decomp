#pragma once
#include "SP/eModelType.h"
namespace SP { enum eModelType; }
#include "eastl/binary_function_enum_SP__eModelType_enum_SP__eModelType_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x11e62, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_enum_SP__eModelType_ : public eastl::binary_function_enum_SP__eModelType_enum_SP__eModelType_bool_
    {
    public:
        bool8 operator()(const SP::eModelType *, const SP::eModelType *);
    };

    static_assert(sizeof(less_enum_SP__eModelType_) == 0x1, "eastl::less_enum_SP__eModelType_ size mismatch vs pre-release PDB");
}
