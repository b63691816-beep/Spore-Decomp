#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x681b, size=0x90
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataTerrainLighting
    {
    public:
        cSPVector4 mLightDirection;  // 0x0
        cSPVector4 mNightLightingTint;  // 0x10
        cSPVector4 mNightLightColor;  // 0x20
        cSPVector4 mDuskLightColor;  // 0x30
        cSPVector4 mDayLightColor;  // 0x40
        cSPVector4 mNightShadowColor;  // 0x50
        cSPVector4 mDuskShadowColor;  // 0x60
        cSPVector4 mDayShadowColor;  // 0x70
        cSPVector4 mDuskDawnStartEnd;  // 0x80
        cShaderDataTerrainLighting(const SP::cShaderDataTerrainLighting *);
        cShaderDataTerrainLighting();
    };

    static_assert(sizeof(cShaderDataTerrainLighting) == 0x90, "SP::cShaderDataTerrainLighting size mismatch vs pre-release PDB");
}
