#pragma once
namespace SP { class cGamePlant; }
#include "eastl/binary_function_SP__cGamePlant___SP__cGamePlant___bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x23634, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_SP__cGamePlant___ : public eastl::binary_function_SP__cGamePlant___SP__cGamePlant___bool_
    {
    public:
        bool8 operator()(SP::cGamePlant * *, SP::cGamePlant * *);
    };

    static_assert(sizeof(less_SP__cGamePlant___) == 0x1, "eastl::less_SP__cGamePlant___ size mismatch vs pre-release PDB");
}
