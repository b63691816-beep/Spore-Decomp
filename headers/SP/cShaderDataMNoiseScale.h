#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x4654f, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cShaderDataMNoiseScale
    {
    public:
        enum __unnamed {
            kID = 517,
            kPeriod = 61,
        };
        cSPVector3 mFrequency;  // 0x0
        float mMagnitude;  // 0xc
        float mSpeed;  // 0x10
        cShaderDataMNoiseScale(const SP::cShaderDataMNoiseScale *);
        cShaderDataMNoiseScale();
    };

    static_assert(sizeof(cShaderDataMNoiseScale) == 0x14, "SP::cShaderDataMNoiseScale size mismatch vs pre-release PDB");
}
