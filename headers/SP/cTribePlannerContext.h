#pragma once
#include "SP/eAttitudeTypes.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
// Generated from App1.pdb TPI stream - type_index=0x28798, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTribe;
}
namespace SP {
    class cTribePlanner;
}
namespace SP {
    enum eAttitudeTypes;
}

namespace SP {
    class cTribePlannerContext
    {
    public:
        cTribePlannerContext(const SP::cTribePlannerContext *);
        cTribePlannerContext();
        SP::cTribe * pTribe;  // 0x0
        SP::cTribePlanner * pTribePlanner;  // 0x4
        unsigned int toolsMask;  // 0x8
        unsigned int numAdults;  // 0xc
        unsigned int maxAdults;  // 0x10
        int currentFood;  // 0x14
        SP::eAttitudeTypes attitudeToTarget;  // 0x18
        unsigned int targetPopulation;  // 0x1c
        EA::AutoRefCount_EA__COM__IUnknown32_ pTarget;  // 0x20
        ~cTribePlannerContext();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTribePlannerContext) == 0x24, "SP::cTribePlannerContext size mismatch vs pre-release PDB");
}
