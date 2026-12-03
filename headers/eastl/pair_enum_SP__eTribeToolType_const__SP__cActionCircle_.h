#pragma once
#include "SP/eTribeToolType.h"
#include "SP/cActionCircle.h"
// Generated from App1.pdb TPI stream - type_index=0xf094, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cActionCircle;
}
namespace SP {
    enum eTribeToolType;
}

namespace eastl {
    class pair_enum_SP__eTribeToolType_const__SP__cActionCircle_
    {
    public:
        const SP::eTribeToolType first;  // 0x0
        SP::cActionCircle second;  // 0x4
        pair_enum_SP__eTribeToolType_const__SP__cActionCircle_(const eastl::pair_enum_SP__eTribeToolType_const__SP__cActionCircle_ *);
        pair_enum_SP__eTribeToolType_const__SP__cActionCircle_(const SP::eTribeToolType *, const SP::cActionCircle *);
        pair_enum_SP__eTribeToolType_const__SP__cActionCircle_();
        ~pair_enum_SP__eTribeToolType_const__SP__cActionCircle_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_enum_SP__eTribeToolType_const__SP__cActionCircle_) == 0x60, "eastl::pair_enum_SP__eTribeToolType_const__SP__cActionCircle_ size mismatch vs pre-release PDB");
}
