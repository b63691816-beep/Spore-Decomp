#pragma once
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x6701, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cTerrainDecalSegmentInfo
    {
    public:
        cSPVector3 pos;  // 0x0
        float size;  // 0xc
        int texID;  // 0x10
        rw::math::fpu::Vector3Template_float_0_ color;  // 0x14
        int decalID;  // 0x20
        cTerrainDecalSegmentInfo(const SP::cTerrainDecalSegmentInfo *);
        cTerrainDecalSegmentInfo();
    };

    static_assert(sizeof(cTerrainDecalSegmentInfo) == 0x24, "SP::cTerrainDecalSegmentInfo size mismatch vs pre-release PDB");
}
