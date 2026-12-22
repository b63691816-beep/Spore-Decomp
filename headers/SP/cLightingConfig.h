#pragma once
#include "cSPVector2.h"
#include "SP/cLight.h"
#include "SP/cPointLight.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/bitset_10_.h"
#include "eastl/vector_SP__cSHObject_eastl__sp_vector_allocator_.h"
#include "eastl/vector_rw__math__vpu__Vector4_eastl__sp_vector_allocator_.h"
#include "cSPColorRGB.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x3fb7b, size=0x164
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLight;
}
namespace SP {
    class cPointLight;
}
class cSPColorRGB;
class cSPVector2;
class cSPVector4;

namespace SP {
    class cLightingConfig
    {
    public:
        enum tLightType {
            kDirLightsBegin = 0,
            kSun = 0,
            kSky = 1,
            kFill1 = 2,
            kFill2 = 3,
            kDirLightsEnd = 4,
            kNumDirLights = 4,
            kSkylight = 4,
            kFog = 5,
            kEnvironment = 6,
            kParticles = 7,
            kPointLight = 8,
            kMaxLightTypes = 9,
        };
        enum tFlags {
            kFlagLightsBegin = 0,
            kFlagLightsEnd = 9,
            kFlagSHReflect = 9,
            kMaxFlags = 10,
        };
        EA::AutoRefCount_SP__cPropertyList_ mPropertyList;  // 0x0
        eastl::bitset_10_ mFlags;  // 0x4
        SP::cLight mLights[4];  // 0x8  (was [112] in PDB dump: dim was bytes, sizeof(SP::cLight)=28)
        SP::cPointLight mPointLight;  // 0x78
        cSPColorRGB mSkylightShade;  // 0x98
        cSPColorRGB mEnvironmentShade;  // 0xa4
        cSPColorRGB mParticleShade;  // 0xb0
        cSPColorRGB mUIShade;  // 0xbc
        cSPColorRGB mFogColor;  // 0xc8
        float mFogNearRange;  // 0xd4
        float mFogFarRange;  // 0xd8
        bool8 mCameraSpace;  // 0xdc
        eastl::vector_SP__cSHObject_eastl__sp_vector_allocator_ mSHObjects;  // 0xe0
        eastl::vector_rw__math__vpu__Vector4_eastl__sp_vector_allocator_ mSHCoeffs;  // 0xf0
        float mAtmosphere;  // 0x100
        float mBounceDiff;  // 0x104
        float mBounceSpec;  // 0x108
        cSPVector4 mColourPhaseAdd[3];  // 0x10c  (was [48] in PDB dump: dim was bytes, sizeof(cSPVector4)=16)
        float mSunStart;  // 0x13c
        float mSunInvRange;  // 0x140
        float mNightStart;  // 0x144
        float mNightInvRange;  // 0x148
        cSPVector2 mCelRange;  // 0x14c
        bool8 mTerrainLightEnabled;  // 0x154
        float mTerrainLightStrength;  // 0x158
        float mTerrainLightSize;  // 0x15c
        float mTerrainLightHeightDropoff;  // 0x160
        cLightingConfig(const SP::cLightingConfig *);
        cLightingConfig();
        ~cLightingConfig();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLightingConfig) == 0x164, "SP::cLightingConfig size mismatch vs pre-release PDB");
}
