#pragma once
namespace SP { class cGameDataView; }
#include "eastl/binary_function_SP__cGameDataView___SP__cGameDataView___bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x113d0, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_SP__cGameDataView___ : public eastl::binary_function_SP__cGameDataView___SP__cGameDataView___bool_
    {
    public:
        bool8 operator()(SP::cGameDataView * *, SP::cGameDataView * *);
    };

    static_assert(sizeof(less_SP__cGameDataView___) == 0x1, "eastl::less_SP__cGameDataView___ size mismatch vs pre-release PDB");
}
