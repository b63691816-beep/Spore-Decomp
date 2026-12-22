#pragma once
#include "SP/Traits/cAnnotation.h"
#include "SP/Traits/cID.h"
// Generated from App1.pdb TPI stream - type_index=0x3ebd9, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class cAnnotation;
    }
}
namespace SP {
    namespace Traits {
        class cID;
    }
}

namespace eastl {
    class pair_SP__Traits__cID_SP__Traits__cAnnotation_
    {
    public:
        SP::Traits::cID first;  // 0x0
        SP::Traits::cAnnotation second;  // 0x8
        pair_SP__Traits__cID_SP__Traits__cAnnotation_(const eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ *);
        pair_SP__Traits__cID_SP__Traits__cAnnotation_(const SP::Traits::cID *, const SP::Traits::cAnnotation *);
        pair_SP__Traits__cID_SP__Traits__cAnnotation_();
        ~pair_SP__Traits__cID_SP__Traits__cAnnotation_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_SP__Traits__cID_SP__Traits__cAnnotation_) == 0x1c, "eastl::pair_SP__Traits__cID_SP__Traits__cAnnotation_ size mismatch vs pre-release PDB");
}
