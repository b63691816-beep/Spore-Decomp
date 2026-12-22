#pragma once
#include "cSPVector3.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x3fb91, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;
class cSPVector4;

namespace SP {
    class cShaderDataExtendedFogging
    {
    public:
        enum __unnamed {
            kID = 548,
        };
        float mFogMinDistance;  // 0x0
        float mFogDensity;  // 0x4
        float mAtmosphereScore;  // 0x8
        float mAtmosphereRadius;  // 0xc
        float mCameraHeight;  // 0x10
        cSPVector4 mFogAmbientTint;  // 0x14
        cSPVector3 mSunDir;  // 0x24
        float mFogNightScale;  // 0x30
        cSPVector4 mPhaseColor[3];  // 0x34  (was [48] in PDB dump: dim was bytes, sizeof(cSPVector4)=16)
        cSPVector4 mPhase[3];  // 0x64  (was [48] in PDB dump: dim was bytes, sizeof(cSPVector4)=16)
        float mScale;  // 0x94
        cShaderDataExtendedFogging(const SP::cShaderDataExtendedFogging *);
        cShaderDataExtendedFogging();
    };

    static_assert(sizeof(cShaderDataExtendedFogging) == 0x98, "SP::cShaderDataExtendedFogging size mismatch vs pre-release PDB");
}
