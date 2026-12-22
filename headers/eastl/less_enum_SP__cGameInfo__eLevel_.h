#pragma once
#include "SP/cGameInfo.h"
#include "eastl/binary_function_enum_SP__cGameInfo__eLevel_enum_SP__cGameInfo__eLevel_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f450, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_enum_SP__cGameInfo__eLevel_ : public eastl::binary_function_enum_SP__cGameInfo__eLevel_enum_SP__cGameInfo__eLevel_bool_
    {
    public:
        bool8 operator()(const SP::cGameInfo::eLevel *, const SP::cGameInfo::eLevel *);
    };

    static_assert(sizeof(less_enum_SP__cGameInfo__eLevel_) == 0x1, "eastl::less_enum_SP__cGameInfo__eLevel_ size mismatch vs pre-release PDB");
}
