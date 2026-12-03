#pragma once
#include "SP/tWindowData.h"
namespace EA { class AutoRefCount_SP__cInteractionAgent_; }
#include "EA/AutoRefCount_SP__cInteractionAgent_.h"
// Generated from App1.pdb TPI stream - type_index=0x347f6, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tWindowData;
}

namespace eastl {
    class pair_EA__AutoRefCount_SP__cInteractionAgent__const__SP__tWindowData_
    {
    public:
        const EA::AutoRefCount_SP__cInteractionAgent_ first;  // 0x0
        SP::tWindowData second;  // 0x4
        pair_EA__AutoRefCount_SP__cInteractionAgent__const__SP__tWindowData_(const eastl::pair_EA__AutoRefCount_SP__cInteractionAgent__const__SP__tWindowData_ *);
        pair_EA__AutoRefCount_SP__cInteractionAgent__const__SP__tWindowData_(const EA::AutoRefCount_SP__cInteractionAgent_ *, const SP::tWindowData *);
        pair_EA__AutoRefCount_SP__cInteractionAgent__const__SP__tWindowData_();
        ~pair_EA__AutoRefCount_SP__cInteractionAgent__const__SP__tWindowData_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_EA__AutoRefCount_SP__cInteractionAgent__const__SP__tWindowData_) == 0x18, "eastl::pair_EA__AutoRefCount_SP__cInteractionAgent__const__SP__tWindowData_ size mismatch vs pre-release PDB");
}
