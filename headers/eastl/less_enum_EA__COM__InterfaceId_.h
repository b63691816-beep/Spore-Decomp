#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace COM { enum InterfaceId; }}
#include "eastl/binary_function_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x11336, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_enum_EA__COM__InterfaceId_ : public eastl::binary_function_enum_EA__COM__InterfaceId_enum_EA__COM__InterfaceId_bool_
    {
    public:
        bool8 operator()(const EA::COM::InterfaceId *, const EA::COM::InterfaceId *);
    };

    static_assert(sizeof(less_enum_EA__COM__InterfaceId_) == 0x1, "eastl::less_enum_EA__COM__InterfaceId_ size mismatch vs pre-release PDB");
}
