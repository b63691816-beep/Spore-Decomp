#pragma once
#include "SP/cProfZone.h"
#include "eastl/fixed_string_char_128_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4222f, size=0xa4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cProfZone;
}
namespace SP {
    class cProfZoneStack;
}

namespace SP {
    class cJobProfZone
    {
    public:
        SP::cProfZone mZone;  // 0x0
        SP::cProfZoneStack * mStackNode;  // 0xc
        eastl::fixed_string_char_128_1_ mName;  // 0x10
        cJobProfZone(const SP::cJobProfZone *);
        cJobProfZone();
        ~cJobProfZone();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cJobProfZone) == 0xa4, "SP::cJobProfZone size mismatch vs pre-release PDB");
}
