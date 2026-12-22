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
namespace EA { namespace Swarm { class cParticle; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cComponentBase.h"
#include "EA/Swarm/cIModelParticleStreamer.h"
#include "EA/Swarm/cITextureParticleStreamer.h"
#include "EA/AutoRefCount_EA__Swarm__cIMap_.h"
#include "EA/AutoRefCount_EA__Swarm__cParticlesEffect_.h"
#include "eastl/intrusive_list_EA__Swarm__cParticle_.h"
#include "eastl/vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x264a2, size=0x238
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
        class cRWState;
    }
}
namespace EA {
    namespace Swarm {
        class cTransform;
    }
}

namespace EA {
    namespace Swarm {
        class cParticlesEffect : public EA::Swarm::cITextureParticleStreamer, public EA::Swarm::cIModelParticleStreamer, public EA::Swarm::cComponentBase
        {
        public:
            cParticlesEffect(const EA::Swarm::cParticlesEffect *);
            cParticlesEffect(EA::Swarm::cParticlesDescription *, int);
            virtual ~cParticlesEffect();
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
            bool8 UpdateParticlePhysics(EA::Swarm::cParticle *, float);
            bool8 ApplySurfaceForces(EA::Swarm::cParticle *, const rw::math::fpu::Vector3Template_float_0_ *);
            bool8 ApplyHeightMapForces(EA::Swarm::cParticle *, float);
            void UpdateRandomWalk(float);
            void SetTarget(const rw::math::fpu::Vector3Template_float_0_ *);
            void SuppressEmission();
            virtual void StreamTextureParticles(EA::Swarm::cITextureParticleRenderer *);
            virtual void StreamModelParticles(EA::Swarm::cIModelParticleRenderer *);
            bool8 InitParticle(EA::Swarm::cParticle *);
            void RemoveAllParticles();
            bool8 DoSpecialEmit(EA::Swarm::cParticle *);
            void HandOffParticleToChainSystem(EA::Swarm::cParticle *);
            EA::Swarm::cParticle * CreateParticle();
            void DestroyParticle(EA::Swarm::cParticle *);
            void AddParticle(EA::Swarm::cParticle *);
            void RemoveParticle(EA::Swarm::cParticle *);
            bool8 mStarted;  // 0x14
            bool8 mDelayedStopActive;  // 0x15
            bool8 mIsVisible;  // 0x16
            eastl::intrusive_list_EA__Swarm__cParticle_ mParticles;  // 0x18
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
            float mParticlesToGenerate;  // 0x60
            rw::math::fpu::Vector3Template_float_0_ mDirectionalForcesSum;  // 0x64
            EA::Swarm::cRWState mRandomWalkState;  // 0x70
            float mAttractorForce;  // 0x88
            rw::math::fpu::Vector3Template_float_0_ mAttractorLocation;  // 0x8c
            float mAttractorIntensity;  // 0x98
            float mRetriggerTime;  // 0x9c
            EA::Swarm::cBoundingBox mBoundingBox;  // 0xa0
            float mMaxParticleSize;  // 0xb8
            rw::math::fpu::Vector3Template_float_0_ mLocation;  // 0xbc
            EA::Swarm::cTransform mSourceTransform;  // 0xc8
            EA::Swarm::cTransform mRigidTransform;  // 0x100
            rw::math::fpu::Vector3Template_float_0_ mLastEmitLocation;  // 0x138
            unsigned short mRenderCount;  // 0x144
            unsigned short mLastRenderCount;  // 0x146
            rw::math::fpu::Vector2Template_float_0_ mLODEmitScale;  // 0x148
            rw::math::fpu::Vector2Template_float_0_ mLODSizeScale;  // 0x150
            rw::math::fpu::Vector2Template_float_0_ mLODAlphaScale;  // 0x158
            float mEmitVelocityScale;  // 0x160
            float mEmitScale;  // 0x164
            float mLifeScale;  // 0x168
            float mSizeScale;  // 0x16c
            float mAlphaScale;  // 0x170
            rw::math::fpu::Vector3Template_float_0_ mColorScale;  // 0x174
            float mMapForceScale;  // 0x180
            int mFrameStart;  // 0x184
            rw::math::fpu::Vector2Template_float_0_ mParamAltitudeRange;  // 0x188
            float mCurrentEmitRateScale;  // 0x190
            float mCurrentEmitSizeScale;  // 0x194
            float mCurrentSizeScale;  // 0x198
            float mCurrentAlphaScale;  // 0x19c
            float mCurrentMapForceScale;  // 0x1a0
            rw::math::fpu::Vector3Template_float_0_ mCurrentColorScale;  // 0x1a4
            EA::AutoRefCount_EA__Swarm__cIMap_ mForceMap;  // 0x1b0
            EA::AutoRefCount_EA__Swarm__cIMap_ mEmitRateMap;  // 0x1b4
            EA::AutoRefCount_EA__Swarm__cIMap_ mEmitColorMap;  // 0x1b8
            bool8 mForceMapInWorldSpace;  // 0x1bc
            bool8 mEmitMapInWorldSpace;  // 0x1bd
            bool8 mEmitColorMapInWorldSpace;  // 0x1be
            EA::Swarm::cBoundingBox mEmissionVolume;  // 0x1c0
            uint64 mOverrideID;  // 0x1d8
            rw::math::fpu::Vector3Template_float_0_ * mTargetPoint;  // 0x1e0
            eastl::vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_ mSurfaceRecs;  // 0x1e4
            bool8 mSurfaceStateDataValid;  // 0x1f4
            eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mSurfaceStateData;  // 0x1f8
            bool8 mHaveSurfacePin;  // 0x208
            eastl::vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_ mPathPoints;  // 0x20c
            EA::AutoRefCount_EA__Swarm__cParticlesEffect_ mChainSystem;  // 0x21c
            bool8 mSuppressEmission;  // 0x220
            int mModelParticlesID;  // 0x224
            int mTextureParticlesID;  // 0x228
            unsigned char mOffsets[4];  // 0x22c
            unsigned char mCurrentFormat;  // 0x230
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cParticlesEffect) == 0x238, "EA::Swarm::cParticlesEffect size mismatch vs pre-release PDB");
    }
}
