#pragma once
#include "EA/Swarm/cTransform.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
// Generated from App1.pdb TPI stream - type_index=0x57adf, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cTransform;
    }
}

namespace SP {
    class cActiveCellInfo
    {
    public:
        EA::Swarm::cTransform mSourceTransform;  // 0x0
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mEffects[8];  // 0x38  (was [32] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_EA__Swarm__cIVisualEffect_)=4)
        cActiveCellInfo(const SP::cActiveCellInfo *);
        cActiveCellInfo();
        ~cActiveCellInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cActiveCellInfo) == 0x58, "SP::cActiveCellInfo size mismatch vs pre-release PDB");
}
