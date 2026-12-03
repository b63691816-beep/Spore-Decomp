#pragma once
#include "EA/Random/RandomLinearCongruential.h"
namespace SP { class cTerrainMapFloat; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/AutoRefCount_EA__Swarm__cIEffectsManager_.h"
#include "EA/AutoRefCount_EA__Swarm__cIEffectsWorld_.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cIEffectsRenderer_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cTerrainMapVector3_.h"
#include "EA/RefCountTemplate_int_.h"
#include "SP/cPropertyInfo_bool_.h"
#include "SP/cPropertyInfo_int_.h"
#include "eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x26599, size=0x160
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Random {
        class RandomLinearCongruential;
    }
}
namespace SP {
    class cTerrainMapSet;
}
namespace SP {
    class cTerrainSphere;
}
namespace SP {
    class cTerrainStateMgr;
}
namespace SP {
    class cViewer;
}

namespace SP {
    class cWeatherManager : public EA::RefCountTemplate_int_, public EA::Messaging::IHandlerRC
    {
    public:
        enum kTerrainState {
            kTerrainLowAtmLowTemp = 0,
            kTerrainLowAtmMidTemp = 1,
            kTerrainLowAtmHighTemp = 2,
            kTerrainMidAtmLowTemp = 3,
            kTerrainMidAtmMidTemp = 4,
            kTerrainMidAtmHighTemp = 5,
            kTerrainHighAtmLowTemp = 6,
            kTerrainHighAtmMidTemp = 7,
            kTerrainHighAtmHighTemp = 8,
            kTerrainInvalidPhase = 9,
            kNumTerrainPhases = 10,
        };
        enum kTempPhase {
            kTempIce = 0,
            kTempCold = 1,
            kTempWarm = 2,
            kTempHot = 3,
            kTempLava = 4,
            kTempInvalidPhase = 5,
            kNumTempPhases = 6,
        };
        enum kStormPhase {
            kStormRain = 0,
            kStormInvalid = 1,
            kNumStormPhases = 2,
        };
        static uint64 kWeatherEffectsMapJetStreamID;  // static const/member (value not captured)
        static const char * kWeatherEffectsMapJetStreamName;  // static const/member (value not captured)
        static uint64 kWeatherEffectsMapPressureID;  // static const/member (value not captured)
        static const char * kWeatherEffectsMapPressureName;  // static const/member (value not captured)
        static uint64 kWeatherEffectsMapCloudEmitID;  // static const/member (value not captured)
        static const char * kWeatherEffectsMapCloudEmitName;  // static const/member (value not captured)
        cWeatherManager(const SP::cWeatherManager *);
        cWeatherManager();
        virtual ~cWeatherManager();
        bool8 Init(SP::cTerrainSphere *);
        bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        void Update(unsigned int);
        void UpdateProperties();
        void UpdateTerrainPhase();
        void UpdateStormPhase();
        void SetCloudType(int);
        void SetCloudLevelAtPosition(float, cSPVector3, float);
        void StartEffects();
        void UpdateEffects();
        void SetVisibility(bool8);
        void KillEffects();
        void SetControlMapUpdate(bool8);
        void UpdateControlMaps(SP::cTerrainMapFloat *);
        void UpdateMapsOnTick();
        void CheckActiveStorms();
        void DumpColorMapToTGA(int, const char *, unsigned int);
        void DumpFloatMapToTGA(int, const char *, unsigned int);
        EA::AutoRefCount_EA__Swarm__cIEffectsWorld_ mEffectsWorld;  // 0xc
        EA::AutoRefCount_SP__cIEffectsRenderer_ mEffectsRenderer;  // 0x10
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mLowAtmoEffect;  // 0x14
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mMidAtmoEffect;  // 0x18
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mHighAtmoEffect;  // 0x1c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mLoopBoxAtmoEffect;  // 0x20
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mLoopBoxGroundEffect;  // 0x24
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mLoopBoxAmbientEffect;  // 0x28
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mLoopBoxStormEffect;  // 0x2c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mScreenAmbientEffect;  // 0x30
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mTransitionEffect;  // 0x34
        unsigned int mLowAtmoEffectID;  // 0x38
        unsigned int mMidAtmoEffectID;  // 0x3c
        unsigned int mHighAtmoEffectID;  // 0x40
        unsigned int mCurrentAmbientID;  // 0x44
        unsigned int mLoopBoxAtmoEffectID;  // 0x48
        unsigned int mLoopBoxGroundEffectID;  // 0x4c
        unsigned int mCurrentStormLoopboxID;  // 0x50
        unsigned int mColdStormLoopboxID;  // 0x54
        unsigned int mWarmStormLoopboxID;  // 0x58
        unsigned int mHotStormLoopboxID;  // 0x5c
        unsigned int mLoopBoxIceAmbientEffectID;  // 0x60
        unsigned int mLoopBoxColdAmbientEffectID;  // 0x64
        unsigned int mLoopBoxWarmAmbientEffectID;  // 0x68
        unsigned int mLoopBoxHotAmbientEffectID;  // 0x6c
        unsigned int mLoopBoxLavaAmbientEffectID;  // 0x70
        unsigned int mCurrentStormID;  // 0x74
        unsigned int mColdStormID;  // 0x78
        unsigned int mWarmStormID;  // 0x7c
        unsigned int mHotStormID;  // 0x80
        unsigned int mCurrentLocalStormID;  // 0x84
        unsigned int mColdLocalStormID;  // 0x88
        unsigned int mWarmLocalStormID;  // 0x8c
        unsigned int mHotLocalStormID;  // 0x90
        unsigned int mTransitionEffectID;  // 0x94
        unsigned int mEvaporationID;  // 0x98
        unsigned int mFreezeID;  // 0x9c
        bool8 mEffectsStarted;  // 0xa0
    protected:
        bool8 mIsInitialized;  // 0xa1
        SP::cPropertyInfo_int_ mWeatherLevel;  // 0xa4
        SP::cPropertyInfo_bool_ mWeatherOn;  // 0xb4
        int mDetailLevel;  // 0xc4
        EA::AutoRefCount_EA__Swarm__cIEffectsManager_ mEffectsManager;  // 0xc8
        SP::cViewer * mViewer;  // 0xcc
        SP::cTerrainSphere * mSphere;  // 0xd0
        SP::cTerrainStateMgr * mStateMgr;  // 0xd4
        SP::cTerrainMapSet * mTerrainMapSet;  // 0xd8
        float mTemperature;  // 0xdc
        float mAtmoScore;  // 0xe0
        float mWaterLevel;  // 0xe4
        float mPreviousTemp;  // 0xe8
        float mPreviousAtmo;  // 0xec
        SP::cWeatherManager::kTerrainState mPreviousTerraformState;  // 0xf0
        SP::cWeatherManager::kTerrainState mCurrentTerraformState;  // 0xf4
        uint64 mCloudMaterial;  // 0xf8
        SP::cWeatherManager::kTempPhase mPreviousTempPhase;  // 0x100
        SP::cWeatherManager::kTempPhase mCurrentTempPhase;  // 0x104
        SP::cWeatherManager::kStormPhase mPreviousStormPhase;  // 0x108
        SP::cWeatherManager::kStormPhase mCurrentStormPhase;  // 0x10c
        int mCurrentMaxNumStorms;  // 0x110
        float mStormThreshold;  // 0x114
        float mPreviousCloudLevel;  // 0x118
        EA::AutoRefCount_SP__cTerrainMapVector3_ mJetStreamMidRes;  // 0x11c
        int mCurrentFaceIndex;  // 0x120
        bool8 mControlMapsNeedUpdate;  // 0x124
        bool8 mControlMapsInited;  // 0x125
        eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ mStormList;  // 0x128
        EA::Random::RandomLinearCongruential mRnd;  // 0x138
        EA::AutoRefCount_SP__cPropertyList_ mPropertyList;  // 0x13c
        unsigned int mPropModCount;  // 0x140
        float mAccelFactor;  // 0x144
        float mAtmoTempChange;  // 0x148
        float mCloudTrailDecay;  // 0x14c
        float mWriteForceDecay;  // 0x150
        float mStormEmitDecay;  // 0x154
        int mMaxNumStorms;  // 0x158
        void StartLocalThunderStorm(cSPVector3, float);
        int GetCurrentEffectsState();
        int GetCurrentLevel(float);
        float GetSquareDistance(cSPVector3, cSPVector3);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cWeatherManager) == 0x160, "SP::cWeatherManager size mismatch vs pre-release PDB");
}
