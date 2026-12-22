#pragma once
#include "SP/eEyeOverlayType.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
// Generated from App1.pdb TPI stream - type_index=0x3fabc, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eEyeOverlayType;
}

namespace SP {
    class cEyeEffect
    {
    public:
        SP::eEyeOverlayType type;  // 0x0
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ effect;  // 0x4
        cEyeEffect(const SP::cEyeEffect *);
        cEyeEffect();
        ~cEyeEffect();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEyeEffect) == 0x8, "SP::cEyeEffect size mismatch vs pre-release PDB");
}
