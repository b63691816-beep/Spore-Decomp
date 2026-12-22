#pragma once
#include "EA/COM/ClassId.h"
#include "SP/cCastInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x1fad0, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        enum ClassId;
    }
}
namespace SP {
    class cCastInfo;
}

namespace eastl {
    class pair_enum_EA__COM__ClassId_SP__cCastInfo_
    {
    public:
        EA::COM::ClassId first;  // 0x0
        SP::cCastInfo second;  // 0x4
        pair_enum_EA__COM__ClassId_SP__cCastInfo_(const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *);
        pair_enum_EA__COM__ClassId_SP__cCastInfo_(const EA::COM::ClassId *, const SP::cCastInfo *);
        pair_enum_EA__COM__ClassId_SP__cCastInfo_();
        ~pair_enum_EA__COM__ClassId_SP__cCastInfo_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_enum_EA__COM__ClassId_SP__cCastInfo_) == 0x1c, "eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ size mismatch vs pre-release PDB");
}
