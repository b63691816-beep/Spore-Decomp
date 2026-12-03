#pragma once
namespace EA { namespace COM { class IUnknown32; }}
#include "eastl/binary_function_EA__COM__IUnknown32___EA__COM__IUnknown32___bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x31248, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class equal_to_EA__COM__IUnknown32___ : public eastl::binary_function_EA__COM__IUnknown32___EA__COM__IUnknown32___bool_
    {
    public:
        bool8 operator()(EA::COM::IUnknown32 * *, EA::COM::IUnknown32 * *);
    };

    static_assert(sizeof(equal_to_EA__COM__IUnknown32___) == 0x1, "eastl::equal_to_EA__COM__IUnknown32___ size mismatch vs pre-release PDB");
}
