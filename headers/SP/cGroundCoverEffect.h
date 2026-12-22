#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cBoundingBox.h"
#include "EA/Swarm/cTransform.h"
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cDescription; }}
namespace EA { namespace Swarm { class cEffectParams; }}
namespace EA { namespace Swarm { class cIComponent; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIModelParticleRenderer; }}
namespace EA { namespace Swarm { class cITextureParticleRenderer; }}
namespace SP { class cGCParticle; }
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cComponentBase.h"
#include "EA/Swarm/cIModelParticleStreamer.h"
#include "EA/Swarm/cITextureParticleStreamer.h"
#include "EA/AutoRefCount_EA__Swarm__cIMap_.h"
#include "EA/AutoRefCount_SP__cGroundCoverEffect_.h"
#include "eastl/intrusive_list_SP__cGCParticle_.h"
#include "eastl/vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x57da5, size=0x228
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
        class cParticlesDescription;
    }
}
namespace EA {
    namespace Swarm {
        class cTransform;
    }
}

namespace SP {
    class cGroundCoverEffect : public EA::Swarm::cITextureParticleStreamer, public EA::Swarm::cIModelParticleStreamer, public EA::Swarm::cComponentBase
    {
    public:
        cGroundCoverEffect(const SP::cGroundCoverEffect *);
        cGroundCoverEffect(EA::Swarm::cParticlesDescription *, int);
        virtual ~cGroundCoverEffect();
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
        void GenerateNewGroundCover(float);
        void AddRateCurveGroundCover(float);
        void InjectGroundCover(float);
        void MaintainGroundCover(float);
        bool8 UpdateParticlePhysics(SP::cGCParticle *, float);
        bool8 ApplySurfaceForces(SP::cGCParticle *, const rw::math::fpu::Vector3Template_float_0_ *);
        bool8 ApplyHeightMapForces(SP::cGCParticle *, float);
        void SuppressEmission();
        virtual void StreamTextureParticles(EA::Swarm::cITextureParticleRenderer *);
        virtual void StreamModelParticles(EA::Swarm::cIModelParticleRenderer *);
        bool8 InitParticle(SP::cGCParticle *);
        void RemoveAllGroundCover();
        bool8 DoSpecialEmit(SP::cGCParticle *);
        void HandOffParticleToChainSystem(SP::cGCParticle *);
        SP::cGCParticle * CreateParticle();
        void DestroyParticle(SP::cGCParticle *);
        void AddParticle(SP::cGCParticle *);
        void RemoveParticle(SP::cGCParticle *);
        bool8 mStarted;  // 0x14
        bool8 mDelayedStopActive;  // 0x15
        bool8 mIsVisible;  // 0x16
        bool8 mForceUpdate;  // 0x17
        eastl::intrusive_list_SP__cGCParticle_ mGroundCover;  // 0x18
        int mParticleCount;  // 0x20
        EA::Swarm::cParticlesDescription * mDesc;  // 0x24
        int mCollectionIndex;  // 0x28
        EA::Swarm::cIEffectsWorld * mWorld;  // 0x2c
        const EA::Swarm::cGlobalParams * mGlobalParams;  // 0x30
        double mOverallTime;  // 0x38
        bool8 mPreroll;  // 0x40
        double mParticleSystemTime;  // 0x48
        int mCurrentCycle;  // 0x50
        double mInverseRateCurveTime;  // 0x58
        float mGroundCoverToGenerate;  // 0x60
        rw::math::fpu::Vector3Template_float_0_ mDirectionalForcesSum;  // 0x64
        float mAttractorForce;  // 0x70
        rw::math::fpu::Vector3Template_float_0_ mAttractorLocation;  // 0x74
        float mAttractorIntensity;  // 0x80
        float mRetriggerTime;  // 0x84
        EA::Swarm::cBoundingBox mBoundingBox;  // 0x88
        float mMaxParticleSize;  // 0xa0
        rw::math::fpu::Vector3Template_float_0_ mLocation;  // 0xa4
        EA::Swarm::cTransform mSourceTransform;  // 0xb0
        EA::Swarm::cTransform mRigidTransform;  // 0xe8
        rw::math::fpu::Vector3Template_float_0_ mLastEmitLocation;  // 0x120
        unsigned short mRenderCount;  // 0x12c
        unsigned short mLastRenderCount;  // 0x12e
        rw::math::fpu::Vector2Template_float_0_ mLODEmitScale;  // 0x130
        rw::math::fpu::Vector2Template_float_0_ mLODSizeScale;  // 0x138
        rw::math::fpu::Vector2Template_float_0_ mLODAlphaScale;  // 0x140
        float mEmitVelocityScale;  // 0x148
        float mEmitScale;  // 0x14c
        float mSizeScale;  // 0x150
        float mAlphaScale;  // 0x154
        float mMapForceScale;  // 0x158
        rw::math::fpu::Vector3Template_float_0_ mColorScale;  // 0x15c
        int mFrameStart;  // 0x168
        rw::math::fpu::Vector2Template_float_0_ mParamAltitudeRange;  // 0x16c
        float mCurrentEmitRateScale;  // 0x174
        float mCurrentEmitSizeScale;  // 0x178
        float mCurrentSizeScale;  // 0x17c
        float mCurrentAlphaScale;  // 0x180
        float mCurrentMapForceScale;  // 0x184
        rw::math::fpu::Vector3Template_float_0_ mCurrentColorScale;  // 0x188
        EA::AutoRefCount_EA__Swarm__cIMap_ mForceMap;  // 0x194
        EA::AutoRefCount_EA__Swarm__cIMap_ mEmitRateMap;  // 0x198
        EA::AutoRefCount_EA__Swarm__cIMap_ mEmitColorMap;  // 0x19c
        bool8 mForceMapInWorldSpace;  // 0x1a0
        bool8 mEmitMapInWorldSpace;  // 0x1a1
        bool8 mEmitColorMapInWorldSpace;  // 0x1a2
        int mEmitRateMapCount;  // 0x1a4
        int mEmitColorMapCount;  // 0x1a8
        EA::Swarm::cBoundingBox mEmissionVolume;  // 0x1ac
        uint64 mOverrideID;  // 0x1c8
        rw::math::fpu::Vector3Template_float_0_ * mTargetPoint;  // 0x1d0
        eastl::vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_ mSurfaceRecs;  // 0x1d4
        bool8 mSurfaceStateDataValid;  // 0x1e4
        eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mSurfaceStateData;  // 0x1e8
        bool8 mHaveSurfacePin;  // 0x1f8
        eastl::vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_ mPathPoints;  // 0x1fc
        EA::AutoRefCount_SP__cGroundCoverEffect_ mChainSystem;  // 0x20c
        bool8 mSuppressEmission;  // 0x210
        int mModelGroundCoverID;  // 0x214
        int mTextureGroundCoverID;  // 0x218
        unsigned char mOffsets[6];  // 0x21c
        unsigned char mCurrentFormat;  // 0x222
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGroundCoverEffect) == 0x228, "SP::cGroundCoverEffect size mismatch vs pre-release PDB");
}
