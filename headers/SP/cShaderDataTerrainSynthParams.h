#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x416a3, size=0xd0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataTerrainSynthParams
    {
    public:
        enum __unnamed {
            kID = 574,
        };
        cSPVector4 mDetail1TuneLow;  // 0x0
        cSPVector4 mDetail1TuneMid;  // 0x10
        cSPVector4 mDetail1TuneHigh;  // 0x20
        cSPVector4 mDetail2TuneLow;  // 0x30
        cSPVector4 mDetail2TuneMid;  // 0x40
        cSPVector4 mDetail2TuneHigh;  // 0x50
        cSPVector4 mB2Range;  // 0x60
        cSPVector4 mB3Range;  // 0x70
        cSPVector4 mB4Range;  // 0x80
        cSPVector4 mInnerParams;  // 0x90
        cSPVector4 mTexScaleParams;  // 0xa0
        cSPVector4 mEpsilonValue;  // 0xb0
        cSPVector4 mXForm;  // 0xc0
        cShaderDataTerrainSynthParams(const SP::cShaderDataTerrainSynthParams *);
        cShaderDataTerrainSynthParams();
    };

    static_assert(sizeof(cShaderDataTerrainSynthParams) == 0xd0, "SP::cShaderDataTerrainSynthParams size mismatch vs pre-release PDB");
}
