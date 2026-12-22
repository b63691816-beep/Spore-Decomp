#pragma once
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector2_eastl__sp_vector_allocator_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/AutoRefCount_SP__cImageData8_.h"
#include "EA/AutoRefCount_SP__cPCATextureResource_.h"
#include "cSPVector2.h"
#include "cSPMatrix4.h"
namespace SP { class cImageData32; }
namespace SP { class cPropertyList; }
#include "EA/AutoRefCount_EA__Swarm__cIEffectsWorld_.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cImageData32_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x8f21, size=0x6b4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainMapSet;
}
namespace SP {
    class cTerrainSphere;
}
class cSPVector2;
class cSPVector4;

namespace SP {
    class cTerrainStateMgr
    {
    public:
        enum tFogMode {
            kFogModeCreature = 0,
            kFogModeTribe = 1,
            kFogModeCiv = 2,
            kFogModeSpace = 3,
            kFogModeCount = 4,
        };
        class cWaterParms
        {
        public:
            float mWaterFogBrighteningDepth;  // 0x0
            float mWaterBrightness;  // 0x4
            float mWaterSurfaceFadeDistAbove;  // 0x8
            float mWaterSurfaceFadeDistBelow;  // 0xc
            float mWaterSurfaceFresnelMin;  // 0x10
            float mWaterSurfaceFresnelMax;  // 0x14
            float mWaterSurfaceFresnelStart;  // 0x18
            float mWaterSurfaceFresnelEnd;  // 0x1c
            float mWaterFogMaxDist;  // 0x20
            float mWaterFogMaxDepth;  // 0x24
            float mMinShellFogDist;  // 0x28
            float mMaxShellFogDist;  // 0x2c
            cSPVector4 mWaterFogNightColor;  // 0x30
            EA::AutoRefCount_SP__cImageData32_ mpWaterColorTable;  // 0x40
            EA::AutoRefCount_SP__cImageData32_ mpUnderWaterColorTable;  // 0x44
            cWaterParms(const SP::cTerrainStateMgr::cWaterParms *);
            cWaterParms();
            ~cWaterParms();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class cTexturingParms
        {
        public:
            cSPVector4 mDetail1TuneLow;  // 0x0
            cSPVector4 mDetail1TuneMid;  // 0x10
            cSPVector4 mDetail1TuneHigh;  // 0x20
            cSPVector4 mDetail2TuneLow;  // 0x30
            cSPVector4 mDetail2TuneMid;  // 0x40
            cSPVector4 mDetail2TuneHigh;  // 0x50
            cSPVector4 mSunColor;  // 0x60
            cSPVector4 mNightColor;  // 0x70
            float mB2Start;  // 0x80
            float mB2End;  // 0x84
            float mB3Start;  // 0x88
            float mB3End;  // 0x8c
            float mB4Start;  // 0x90
            float mB4End;  // 0x94
            float mAboveColorRampSeaScaleBaseVal;  // 0x98
            float mAboveColorRampSeaScaleScaleVal;  // 0x9c
            cTexturingParms(const SP::cTerrainStateMgr::cTexturingParms *);
            cTexturingParms();
        };
        class cTerrainParms
        {
        public:
            float mAboveTexScaleLow;  // 0x0
            float mAboveTexScaleHigh;  // 0x4
            float mBelowTexScale;  // 0x8
            float mWaterTexScale;  // 0xc
            float mCliffTexScale;  // 0x10
            float mFogMinDensity;  // 0x14
            float mFogMaxDensity;  // 0x18
            float mFogMinDistance;  // 0x1c
            float mFogNightScale;  // 0x20
            eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mFogDistByElevTable[4];  // 0x24  (was [64] in PDB dump: dim was bytes, sizeof(eastl::vector_cSPVector3_eastl__sp_vector_allocator_)=16)
            eastl::vector_cSPVector2_eastl__sp_vector_allocator_ mFogDistBiasByTimeOfDay;  // 0x64
            eastl::vector_cSPVector2_eastl__sp_vector_allocator_ mFogDistBiasByAtmosphereScore;  // 0x74
            eastl::vector_cSPVector2_eastl__sp_vector_allocator_ mFogBiasByElev;  // 0x84
            cTerrainParms(const SP::cTerrainStateMgr::cTerrainParms *);
            cTerrainParms();
            ~cTerrainParms();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class cStateOutputParms
        {
        public:
            EA::AutoRefCount_SP__cTextureInstance_ mpWaterCubeMap;  // 0x0
            EA::AutoRefCount_SP__cTextureInstance_ mpWaterBumpMap;  // 0x4
            EA::AutoRefCount_SP__cTextureInstance_ mpWaterBumpMap0;  // 0x8
            EA::AutoRefCount_SP__cTextureInstance_ mpWaterBumpMap1;  // 0xc
            EA::AutoRefCount_SP__cTextureInstance_ mpAbovePackedDetail2;  // 0x10
            EA::AutoRefCount_SP__cTextureInstance_ mpBelow;  // 0x14
            EA::AutoRefCount_SP__cTextureInstance_ mpLavaBelowPackedDetail;  // 0x18
            EA::AutoRefCount_SP__cTextureInstance_ mpLavaBelowPackedDetail2;  // 0x1c
            EA::AutoRefCount_SP__cTextureInstance_ mpLavaBelowColorRamp;  // 0x20
            EA::AutoRefCount_SP__cTextureInstance_ mpIceBelowPackedDetail;  // 0x24
            EA::AutoRefCount_SP__cTextureInstance_ mpIceBelowPackedDetail2;  // 0x28
            EA::AutoRefCount_SP__cTextureInstance_ mpIceBelowColorRamp;  // 0x2c
            EA::AutoRefCount_SP__cTextureInstance_ mpBeach1;  // 0x30
            EA::AutoRefCount_SP__cTextureInstance_ mpBeach2;  // 0x34
            EA::AutoRefCount_SP__cTextureInstance_ mpBeachRamp;  // 0x38
            EA::AutoRefCount_SP__cTextureInstance_ mpLayer1;  // 0x3c
            EA::AutoRefCount_SP__cTextureInstance_ mpAtmospherePackedCurves;  // 0x40
            EA::AutoRefCount_SP__cTextureInstance_ mpAboveColorRamp;  // 0x44
            EA::AutoRefCount_SP__cImageData8_ mpAbovePackedDetailNoise;  // 0x48
            EA::AutoRefCount_SP__cImageData32_ mpAboveDeadColorRamp;  // 0x4c
            EA::AutoRefCount_SP__cImageData32_ mpAboveLiveColorRamp;  // 0x50
            EA::AutoRefCount_SP__cImageData32_ mpAboveColorRampsIce;  // 0x54
            EA::AutoRefCount_SP__cImageData32_ mpAboveColorRampsLava;  // 0x58
            EA::AutoRefCount_SP__cImageData32_ mpLatitudeControlRamp;  // 0x5c
            EA::AutoRefCount_SP__cImageData32_ mpSmoothLatitudeRamp;  // 0x60
            EA::AutoRefCount_SP__cPCATextureResource_ mpWaterPCATextureResource;  // 0x64
            cSPVector4 mWaterColor;  // 0x68
            cSPVector4 mUnderWaterColor;  // 0x78
            cSPVector4 mWaterParms;  // 0x88
            cSPVector4 mWaterSurfaceParms;  // 0x98
            cSPVector4 mFresnelParms;  // 0xa8
            cSPVector4 mInnerParms;  // 0xb8
            cSPVector4 mWaterNightColor;  // 0xc8
            cSPVector4 mFresnelPos;  // 0xd8
            cSPVector4 mB2Range;  // 0xe8
            cSPVector4 mB3Range;  // 0xf8
            cSPVector4 mB4Range;  // 0x108
            cSPVector4 mDetail1TuneLow;  // 0x118
            cSPVector4 mDetail1TuneMid;  // 0x128
            cSPVector4 mDetail1TuneHigh;  // 0x138
            cSPVector4 mDetail2TuneLow;  // 0x148
            cSPVector4 mDetail2TuneMid;  // 0x158
            cSPVector4 mDetail2TuneHigh;  // 0x168
            cSPVector4 mP1Color;  // 0x178
            cSPVector4 mP2Color;  // 0x188
            cSPVector4 mP3Color;  // 0x198
            cSPVector4 mP1Phase;  // 0x1a8
            cSPVector4 mP2Phase;  // 0x1b8
            cSPVector4 mP3Phase;  // 0x1c8
            cSPVector4 mvCamPos;  // 0x1d8
            cSPVector4 mvSunDir;  // 0x1e8
            cSPVector4 mSphereParms;  // 0x1f8
            cSPVector4 mScaleParms;  // 0x208
            cSPVector4 mLightParms;  // 0x218
            cSPVector4 mCamParms;  // 0x228
            cSPVector4 mIllumParms;  // 0x238
            cSPVector4 mTexScale;  // 0x248
            cSPVector4 mFogParms;  // 0x258
            cSPVector4 mBeachParms;  // 0x268
            cSPVector4 mTimerParms;  // 0x278
            cSPVector4 mDistParms;  // 0x288
            cSPVector4 mDeadColor;  // 0x298
            cSPVector4 mTemperatureParms;  // 0x2a8
            cSPVector4 mNightLightingTint;  // 0x2b8
            cSPVector4 mDayLightColor;  // 0x2c8
            cSPVector4 mDuskLightColor;  // 0x2d8
            cSPVector4 mNightLightColor;  // 0x2e8
            cSPVector4 mDayShadowColor;  // 0x2f8
            cSPVector4 mDuskShadowColor;  // 0x308
            cSPVector4 mNightShadowColor;  // 0x318
            cSPVector4 mDuskDawnStartEnd;  // 0x328
            cStateOutputParms(const SP::cTerrainStateMgr::cStateOutputParms *);
            cStateOutputParms();
            ~cStateOutputParms();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class cScatteringParms
        {
        public:
            float mParticleMaxDistance;  // 0x0
            float mSkyScaleDist;  // 0x4
            float mSkyBrightness;  // 0x8
            float mSkyRadius;  // 0xc
            float mTerrainScaleDist;  // 0x10
            float mTerrainBrightness;  // 0x14
            float mTerrainRadius;  // 0x18
            float mWaterScaleDist;  // 0x1c
            float mWaterBrightness;  // 0x20
            float mWaterRadius;  // 0x24
            float mMaxFogByElevation;  // 0x28
            float mParticle1ScaleDensity;  // 0x2c
            float mParticle2ScaleDensity;  // 0x30
            float mParticle3ScaleDensity;  // 0x34
            EA::AutoRefCount_SP__cImageData32_ mpParticle1ImageTable;  // 0x38
            EA::AutoRefCount_SP__cImageData32_ mpParticle2ImageTable;  // 0x3c
            EA::AutoRefCount_SP__cImageData32_ mpParticle3ImageTable;  // 0x40
            EA::AutoRefCount_SP__cImageData32_ mpDensityImageTable;  // 0x44
            EA::AutoRefCount_SP__cImageData32_ mpMaxFogImageTable;  // 0x48
            cSPVector3 mP1Phase;  // 0x4c
            cSPVector3 mP1Brightness;  // 0x58
            cSPVector3 mP2Phase;  // 0x64
            cSPVector3 mP2Brightness;  // 0x70
            cSPVector3 mP3Phase;  // 0x7c
            cSPVector3 mP3Brightness;  // 0x88
            cScatteringParms(const SP::cTerrainStateMgr::cScatteringParms *);
            cScatteringParms();
            ~cScatteringParms();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class cPlanetaryParms
        {
        public:
            float mTerrainType;  // 0x0
            float mDeadTerrainType;  // 0x4
            float mWaterHeight;  // 0x8
            float mMinRadiusMaxAlt;  // 0xc
            float mMidRadiusMaxAlt;  // 0x10
            float mMaxRadiusMaxAlt;  // 0x14
            float mTerraformScore;  // 0x18
            float mDensityType;  // 0x1c
            float mTemperature;  // 0x20
            cSPVector3 mPlanetAxis;  // 0x24
            cSPVector3 mSunDir;  // 0x30
            unsigned int mLightingStateID;  // 0x3c
            cSPVector2 mEffectAtmosphereLowRange;  // 0x40
            cSPVector2 mEffectAtmosphereMedRange;  // 0x48
            cSPVector2 mEffectAtmosphereHighRange;  // 0x50
            cSPVector2 mEffectTemperatureLowRange;  // 0x58
            cSPVector2 mEffectTemperatureMedRange;  // 0x60
            cSPVector2 mEffectTemperatureHighRange;  // 0x68
            cSPVector4 mNightLightingTint;  // 0x70
            float mNightLumBlend;  // 0x80
            cSPVector3 mDayLightColor;  // 0x84
            cSPVector3 mDayShadowColor;  // 0x90
            cSPVector3 mDuskLightColor;  // 0x9c
            cSPVector3 mDuskShadowColor;  // 0xa8
            cSPVector3 mNightLightColor;  // 0xb4
            cSPVector3 mNightShadowColor;  // 0xc0
            cSPVector4 mDuskDawnStartEnd;  // 0xcc
            cPlanetaryParms(const SP::cTerrainStateMgr::cPlanetaryParms *);
            cPlanetaryParms();
        };
        class cAtmosphereParms
        {
        public:
            float mAtmosphereThickness;  // 0x0
            float mAtmosphereMin;  // 0x4
            float mAtmosphereMax;  // 0x8
            float mLuminenceStart;  // 0xc
            float mLuminenceEnd;  // 0x10
            float mFresnelHilightIntensity;  // 0x14
        };
        class cStateParms
        {
        public:
            SP::cTerrainStateMgr::cPlanetaryParms mPlanetaryParms;  // 0x0
            SP::cTerrainStateMgr::cTexturingParms mTexturingParms;  // 0xdc
            SP::cTerrainStateMgr::cAtmosphereParms mAtmosphereParms;  // 0x17c
            SP::cTerrainStateMgr::cTerrainParms mTerrainParms;  // 0x194
            SP::cTerrainStateMgr::cWaterParms mWaterParms;  // 0x228
            SP::cTerrainStateMgr::cScatteringParms mScatterParms;  // 0x270
            cStateParms(const SP::cTerrainStateMgr::cStateParms *);
            cStateParms();
            ~cStateParms();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        enum __unnamed {
            kPlanetTypeNormal = 1,
            kPlanetTypeIce = 2,
            kPlanetTypeLava = 4,
            kPlanetTypeNumTypes = 3,
        };
        cTerrainStateMgr(const SP::cTerrainStateMgr *);
        cTerrainStateMgr(SP::cTerrainSphere *);
        ~cTerrainStateMgr();
        void Initialize(bool8);
        void Shutdown();
        void LoadTextures();
        void UpdateFromDefinition(SP::cPropertyList *);
        void ToggleUpdate();
        void Update(const cSPMatrix4 *, float, SP::cTerrainStateMgr::tFogMode);
        SP::cTerrainStateMgr::cStateOutputParms * GetStateOutputParms();
        SP::cTerrainStateMgr::cStateParms * GetStateParms();
        void SetTerraformValues(float, float);
        bool8 HasTerraformValues();
        void ResetTerraformValues();
        void SetTemperature(float);
        float GetTemperature();
        void SetAtmosphereScore(float);
        float GetAtmosphereScore();
        float GetAtmosphereHeight();
        void SetWaterHeight(float);
        float GetWaterHeight();
        void SetWaterScore(float);
        float GetWaterScore();
        float GetWaterScoreError();
        void SetInitialWaterValues(float, float, const cSPVector2 *);
        float GetInitialWaterScore();
        float GetInitialWaterHeight();
        float FindWaterScoreFromHeight(float);
        void SetLiquidClampEnabled(bool8);
        bool8 GetLiquidClampEnabled();
        void SetTerraformScore(float);
        float GetTerraformScore();
        void SetTerrainTypes(float, float);
        float GetLiveTerrainType();
        float GetDeadTerrainType();
        void SetAtmosphereType(int);
        int GetAtmosphereType();
        void SetWaterType(int);
        int GetWaterType();
        void SetWaveFreqAmp(const cSPVector2 *);
        cSPVector2 GetWaveFreqAmp();
        void AddWaterDelta(float);
        void AddTemperatureDelta(float);
        void AddAtmosphereDelta(float);
        unsigned int GetLightingStateID();
        void SetSunDirection(const cSPVector3);
        cSPVector3 GetSunDirection();
        float GetBiomeValFromControlVal(float);
        float GetScaledControlMapValue(float, float);
        float GetColorMapEncodedLookup();
        SP::cPropertyList * GetMaterialTuning();
        static void StaticInit();
        static void StaticShutdown();
    protected:
        SP::cImageData32 * GetLatitudeControlRamp();
        SP::cImageData32 * GetSmoothLatitudeRamp();
        void SetMaxHeightFromRadius();
        void CreatePlanetColorRamp();
        void InterpolateWaterColorTable();
        void InterpolateLightScatteringParticles(float);
        cSPVector2 GetFogModulationtByElevation(float, SP::cTerrainStateMgr::tFogMode);
        float GetFogDistBiasByTimeOfDay(float);
        float GetFogDistBiasByAtmosphereScore(float);
        float GetFogBiasScaleByElev(float);
        void UpdateDetailTints();
        void ShutdownEffects();
        void UpdateEffects();
        SP::cTerrainSphere * mpTerrainSphere;  // 0x0
        SP::cTerrainMapSet * mMapSet;  // 0x4
        SP::cTerrainStateMgr::cStateParms mStateParms;  // 0x8
        SP::cTerrainStateMgr::cStateOutputParms mStateOutputParms;  // 0x30c
        bool8 mDoUpdate;  // 0x644
        bool8 mLiquidClampEnabled;  // 0x645
        bool8 mHasTerraformValues;  // 0x646
        EA::AutoRefCount_SP__cPropertyList_ mMaterialTuning;  // 0x648
        int mAtmosphereType;  // 0x64c
        int mWaterType;  // 0x650
        cSPVector4 mSurfaceColorPhase1;  // 0x654
        cSPVector4 mSurfaceColorPhase2;  // 0x664
        cSPVector4 mSurfaceColorPhase3;  // 0x674
        static const unsigned int kShadowEffectsWorld;  // static const/member (value not captured)
        EA::AutoRefCount_EA__Swarm__cIEffectsWorld_ mShadowEffectsWorld;  // 0x684
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpIceLavaEffect;  // 0x688
        float mInitialWaterScore;  // 0x68c
        float mInitialWaterHeight;  // 0x690
        cSPVector2 mInitialHeightRange;  // 0x694
        cSPVector2 mWaveFreqAmp;  // 0x69c
        float mWaterWaves;  // 0x6a4
        float mWaterDelta;  // 0x6a8
        float mTemperatureDelta;  // 0x6ac
        float mAtmosphereDelta;  // 0x6b0
        static SP::cTerrainStateMgr::cStateParms sDefaultStateParms;  // static const/member (value not captured)
        static SP::cTerrainStateMgr::cStateOutputParms sDefaultStateOutputParms;  // static const/member (value not captured)
        static EA::AutoRefCount_SP__cImageData32_ sSkyTables[64];  // static const/member (value not captured)
        static EA::AutoRefCount_SP__cImageData32_ sWaterTables[64];  // static const/member (value not captured)
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainStateMgr) == 0x6b4, "SP::cTerrainStateMgr size mismatch vs pre-release PDB");
}
