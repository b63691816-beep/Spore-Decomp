#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x20017, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cCropCircleData
    {
    public:
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ effect;  // 0x0
        cSPVector3 pos;  // 0x4
        cCropCircleData(const SP::cCropCircleData *);
        cCropCircleData();
        ~cCropCircleData();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCropCircleData) == 0x10, "SP::cCropCircleData size mismatch vs pre-release PDB");
}
