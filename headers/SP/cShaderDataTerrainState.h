#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x6543, size=0x160
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataTerrainState
    {
    public:
        cSPVector4 mLightDirection;  // 0x0
        cSPVector4 mSphere2Params;  // 0x10
        cSPVector4 mWaterColor;  // 0x20
        cSPVector4 mWaterParms;  // 0x30
        cSPVector4 mInnerParms;  // 0x40
        cSPVector4 mCamPos;  // 0x50
        cSPVector4 mSphereParms;  // 0x60
        cSPVector4 mLightParms;  // 0x70
        cSPVector4 mCamParms;  // 0x80
        cSPVector4 mIllumParms;  // 0x90
        cSPVector4 mTexScale;  // 0xa0
        cSPVector4 mFogParms;  // 0xb0
        cSPVector4 mBeachParms;  // 0xc0
        cSPVector4 mTimerParms;  // 0xd0
        cSPVector4 mNightLightingTint;  // 0xe0
        cSPVector4 mNightLightColor;  // 0xf0
        cSPVector4 mDuskLightColor;  // 0x100
        cSPVector4 mDayLightColor;  // 0x110
        cSPVector4 mNightShadowColor;  // 0x120
        cSPVector4 mDuskShadowColor;  // 0x130
        cSPVector4 mDayShadowColor;  // 0x140
        cSPVector4 mDuskDawnStartEnd;  // 0x150
        cShaderDataTerrainState(const SP::cShaderDataTerrainState *);
        cShaderDataTerrainState();
    };

    static_assert(sizeof(cShaderDataTerrainState) == 0x160, "SP::cShaderDataTerrainState size mismatch vs pre-release PDB");
}
