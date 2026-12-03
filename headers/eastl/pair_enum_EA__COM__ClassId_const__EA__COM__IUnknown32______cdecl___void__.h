#pragma once
#include "EA/COM/ClassId.h"
namespace EA { namespace COM { class IUnknown32; }}
// Generated from App1.pdb TPI stream - type_index=0x31e1e, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        enum ClassId;
    }
}

namespace eastl {
    class pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void__
    {
    public:
        const EA::COM::ClassId first;  // 0x0
        EA::COM::IUnknown32 * (__near_c *second)(void);  // 0x4
        pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void__(const EA::COM::ClassId *, EA::COM::IUnknown32 * (__near_c *)(void));
        pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void__();
    };

    static_assert(sizeof(pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void__) == 0x8, "eastl::pair_enum_EA__COM__ClassId_const__EA__COM__IUnknown32______cdecl___void__ size mismatch vs pre-release PDB");
}
