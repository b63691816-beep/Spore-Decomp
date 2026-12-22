#pragma once
#include "EA/COM/ClassId.h"
namespace EA { namespace COM { enum ClassId; }}
#include "eastl/binary_function_enum_EA__COM__ClassId_enum_EA__COM__ClassId_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x42cb, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class equal_to_enum_EA__COM__ClassId_ : public eastl::binary_function_enum_EA__COM__ClassId_enum_EA__COM__ClassId_bool_
    {
    public:
        bool8 operator()(const EA::COM::ClassId *, const EA::COM::ClassId *);
    };

    static_assert(sizeof(equal_to_enum_EA__COM__ClassId_) == 0x1, "eastl::equal_to_enum_EA__COM__ClassId_ size mismatch vs pre-release PDB");
}
