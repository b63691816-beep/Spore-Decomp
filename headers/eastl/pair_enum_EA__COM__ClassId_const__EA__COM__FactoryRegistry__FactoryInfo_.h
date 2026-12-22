#pragma once
#include "EA/COM/FactoryRegistry_FactoryInfo.h"
#include "EA/COM/ClassId.h"
// Generated from App1.pdb TPI stream - type_index=0x458a, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        enum ClassId;
    }
}

namespace eastl {
    class pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo_
    {
    public:
        const EA::COM::ClassId first;  // 0x0
        EA::COM::FactoryRegistry_FactoryInfo second;  // 0x4
        pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo_(const EA::COM::ClassId *, const EA::COM::FactoryRegistry_FactoryInfo *);
        pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo_();
    };

    static_assert(sizeof(pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo_) == 0xc, "eastl::pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo_ size mismatch vs pre-release PDB");
}
