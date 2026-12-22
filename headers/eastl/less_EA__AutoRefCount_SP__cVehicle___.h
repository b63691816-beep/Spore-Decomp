#pragma once
namespace EA { class AutoRefCount_SP__cVehicle_; }
#include "EA/AutoRefCount_SP__cVehicle_.h"
#include "eastl/binary_function_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle__bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d515, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_EA__AutoRefCount_SP__cVehicle___ : public eastl::binary_function_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle__bool_
    {
    public:
        bool8 operator()(const EA::AutoRefCount_SP__cVehicle_ *, const EA::AutoRefCount_SP__cVehicle_ *);
    };

    static_assert(sizeof(less_EA__AutoRefCount_SP__cVehicle___) == 0x1, "eastl::less_EA__AutoRefCount_SP__cVehicle___ size mismatch vs pre-release PDB");
}
