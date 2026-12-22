#pragma once
#include "EA/ResourceMan/PFHoleTable_HoleRecord.h"
#include "eastl/binary_function_EA__ResourceMan__PFHoleTable__HoleRecord_EA__ResourceMan__PFHoleTable__Hol_80e300a8.h"
// Generated from App1.pdb TPI stream - type_index=0x4003, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_EA__ResourceMan__PFHoleTable__HoleRecord_ : public eastl::binary_function_EA__ResourceMan__PFHoleTable__HoleRecord_EA__ResourceMan__PFHoleTable__HoleRecord_bool_
    {
    public:
        bool8 operator()(const EA::ResourceMan::PFHoleTable_HoleRecord *, const EA::ResourceMan::PFHoleTable_HoleRecord *);
    };

    static_assert(sizeof(less_EA__ResourceMan__PFHoleTable__HoleRecord_) == 0x1, "eastl::less_EA__ResourceMan__PFHoleTable__HoleRecord_ size mismatch vs pre-release PDB");
}
