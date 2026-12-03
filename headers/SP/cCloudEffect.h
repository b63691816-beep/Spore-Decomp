#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cBoundingBox.h"
#include "EA/Swarm/cRWState.h"
#include "EA/Swarm/cTransform.h"
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cDescription; }}
namespace EA { namespace Swarm { class cEffectParams; }}
namespace EA { namespace Swarm { class cIComponent; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIModelParticleRenderer; }}
namespace EA { namespace Swarm { class cITextureParticleRenderer; }}
namespace SP { class cCloud; }
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cComponentBase.h"
#include "EA/Swarm/cIModelParticleStreamer.h"
#include "EA/Swarm/cITextureParticleStreamer.h"
#include "EA/AutoRefCount_EA__Swarm__cIMap_.h"
#include "EA/AutoRefCount_SP__cCloudEffect_.h"
#include "eastl/intrusive_list_SP__cCloud_.h"
#include "eastl/vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4bb82, size=0x240
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cBoundingBox;
    }
}
namespace EA {
    namespace Swarm {
        class cGlobalParams;
    }
}
namespace EA {
    namespace Swarm {
        class cIEffectsWorld;
    }
}
namespace EA {
    namespace Swarm {
        class cRWState;
    }
}
namespace EA {
    namespace Swarm {
        class cTransform;
    }
}
namespace SP {
    class cCloudDescription;
}

namespace SP {
    class cCloudEffect : public EA::Swarm::cITextureParticleStreamer, public EA::Swarm::cIModelParticleStreamer, public EA::Swarm::cComponentBase
    {
    public:
        cCloudEffect(const SP::cCloudEffect *);
        cCloudEffect(SP::cCloudDescription *, int);
        virtual ~cCloudEffect();
        virtual void Init(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *);
        virtual void Shutdown();
        virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType);
        virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType);
        virtual bool8 IsRunning();
        virtual void ApplyEffect(float, float, EA::Swarm::cComponentStats *);
        virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
        virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int);
        virtual bool8 SetIntParams(EA::Swarm::cIVisualEffect::tIntParamType, const int *, int);
        virtual void SetIsVisible(bool8);
        virtual void SetChainEffect(EA::Swarm::cIComponent *);
        virtual void SwitchDescription(EA::Swarm::cDescription *);
        EA::Swarm::cBoundingBox BoundingBox();
        void InitFromDescription(EA::Swarm::cIEffectsManager *);
        void GenerateNewParticles(float);
        void AddRateCurveParticles(float);
        void InjectParticles(float);
        void MaintainParticles(float);
        bool8 UpdateParticlePhysics(SP::cCloud *, float);
        bool8 ApplySurfaceForces(SP::cCloud *, const rw::math::fpu::Vector3Template_float_0_ *);
        bool8 ApplyHeightMapForces(SP::cCloud *, float);
        void UpdateRandomWalk(float);
        void SetTarget(const rw::math::fpu::Vector3Template_float_0_ *);
        void SuppressEmission();
        virtual void StreamTextureParticles(EA::Swarm::cITextureParticleRenderer *);
        virtual void StreamModelParticles(EA::Swarm::cIModelParticleRenderer *);
        bool8 InitParticle(SP::cCloud *);
        void RemoveAllParticles();
        bool8 DoSpecialEmit(SP::cCloud *);
        void HandOffParticleToChainSystem(SP::cCloud *);
        SP::cCloud * CreateParticle();
        void DestroyParticle(SP::cCloud *);
        void AddParticle(SP::cCloud *);
        void RemoveParticle(SP::cCloud *);
        bool8 mStarted;  // 0x14
        bool8 mDelayedStopActive;  // 0x15
        bool8 mIsVisible;  // 0x16
        eastl::intrusive_list_SP__cCloud_ mParticles;  // 0x18
        int mParticleCount;  // 0x20
        SP::cCloudDescription * mDesc;  // 0x24
        SP::cCloudDescription * mNewDesc;  // 0x28
        int mCollectionIndex;  // 0x2c
        EA::Swarm::cIEffectsWorld * mWorld;  // 0x30
        const EA::Swarm::cGlobalParams * mGlobalParams;  // 0x34
        float mMorphAge;  // 0x38
        double mOverallTime;  // 0x40
        bool8 mPreroll;  // 0x48
        double mParticleSystemTime;  // 0x50
        int mCurrentCycle;  // 0x58
        double mInverseRateCurveTime;  // 0x60
        float mParticlesToGenerate;  // 0x68
        rw::math::fpu::Vector3Template_float_0_ mDirectionalForcesSum;  // 0x6c
        EA::Swarm::cRWState mRandomWalkState;  // 0x78
        float mAttractorForce;  // 0x90
        rw::math::fpu::Vector3Template_float_0_ mAttractorLocation;  // 0x94
        float mAttractorIntensity;  // 0xa0
        float mRetriggerTime;  // 0xa4
        EA::Swarm::cBoundingBox mBoundingBox;  // 0xa8
        float mMaxParticleSize;  // 0xc0
        rw::math::fpu::Vector3Template_float_0_ mLocation;  // 0xc4
        EA::Swarm::cTransform mSourceTransform;  // 0xd0
        EA::Swarm::cTransform mRigidTransform;  // 0x108
        rw::math::fpu::Vector3Template_float_0_ mLastEmitLocation;  // 0x140
        unsigned short mRenderCount;  // 0x14c
        unsigned short mLastRenderCount;  // 0x14e
        rw::math::fpu::Vector2Template_float_0_ mLODEmitScale;  // 0x150
        rw::math::fpu::Vector2Template_float_0_ mLODSizeScale;  // 0x158
        rw::math::fpu::Vector2Template_float_0_ mLODAlphaScale;  // 0x160
        float mEmitVelocityScale;  // 0x168
        float mEmitScale;  // 0x16c
        float mSizeScale;  // 0x170
        float mAlphaScale;  // 0x174
        float mMapForceScale;  // 0x178
        rw::math::fpu::Vector3Template_float_0_ mColorScale;  // 0x17c
        int mFrameStart;  // 0x188
        rw::math::fpu::Vector2Template_float_0_ mParamAltitudeRange;  // 0x18c
        float mCurrentEmitRateScale;  // 0x194
        float mCurrentEmitSizeScale;  // 0x198
        float mCurrentSizeScale;  // 0x19c
        float mCurrentAlphaScale;  // 0x1a0
        float mCurrentMapForceScale;  // 0x1a4
        rw::math::fpu::Vector3Template_float_0_ mCurrentColorScale;  // 0x1a8
        EA::AutoRefCount_EA__Swarm__cIMap_ mForceMap;  // 0x1b4
        EA::AutoRefCount_EA__Swarm__cIMap_ mEmitRateMap;  // 0x1b8
        EA::AutoRefCount_EA__Swarm__cIMap_ mEmitColorMap;  // 0x1bc
        bool8 mForceMapInWorldSpace;  // 0x1c0
        bool8 mEmitMapInWorldSpace;  // 0x1c1
        bool8 mEmitColorMapInWorldSpace;  // 0x1c2
        EA::Swarm::cBoundingBox mEmissionVolume;  // 0x1c4
        uint64 mOverrideID;  // 0x1e0
        rw::math::fpu::Vector3Template_float_0_ * mTargetPoint;  // 0x1e8
        eastl::vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_ mSurfaceRecs;  // 0x1ec
        bool8 mSurfaceStateDataValid;  // 0x1fc
        eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mSurfaceStateData;  // 0x200
        bool8 mHaveSurfacePin;  // 0x210
        eastl::vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_ mPathPoints;  // 0x214
        EA::AutoRefCount_SP__cCloudEffect_ mChainSystem;  // 0x224
        bool8 mSuppressEmission;  // 0x228
        int mModelParticlesID;  // 0x22c
        int mTextureParticlesID;  // 0x230
        unsigned char mOffsets[4];  // 0x234
        unsigned char mCurrentFormat;  // 0x238
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCloudEffect) == 0x240, "SP::cCloudEffect size mismatch vs pre-release PDB");
}
