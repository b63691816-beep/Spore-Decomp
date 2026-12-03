#pragma once
#include "SP/eCreatureSchedulerVerb.h"
namespace SP { enum eCreatureSchedulerVerb; }
#include "eastl/binary_function_enum_SP__eCreatureSchedulerVerb_enum_SP__eCreatureSchedulerVerb_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x20a9d, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_enum_SP__eCreatureSchedulerVerb_ : public eastl::binary_function_enum_SP__eCreatureSchedulerVerb_enum_SP__eCreatureSchedulerVerb_bool_
    {
    public:
        bool8 operator()(const SP::eCreatureSchedulerVerb *, const SP::eCreatureSchedulerVerb *);
    };

    static_assert(sizeof(less_enum_SP__eCreatureSchedulerVerb_) == 0x1, "eastl::less_enum_SP__eCreatureSchedulerVerb_ size mismatch vs pre-release PDB");
}
