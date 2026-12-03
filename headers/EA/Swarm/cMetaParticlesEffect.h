#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cBoundingBox.h"
#include "EA/Swarm/cRWState.h"
#include "EA/Swarm/cTransform.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cDescription; }}
namespace EA { namespace Swarm { class cIComponent; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
namespace EA { namespace Swarm { class cMetaParticle; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cComponentBase.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/AutoRefCount_EA__Swarm__cIMap_.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_EA__Swarm__cMetaParticlesEffect_.h"
#include "eastl/intrusive_list_EA__Swarm__cMetaParticle_.h"
#include "eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5e0d6, size=0x250
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cBoundingBox;
    }
}
namespace EA {
    namespace Swarm {
        class cEffectParams;
    }
}
namespace EA {
    namespace Swarm {
        class cEffectsWorld;
    }
}
namespace EA {
    namespace Swarm {
        class cGlobalParams;
    }
}
namespace EA {
    namespace Swarm {
        class cMetaParticlesDescription;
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
        class cMetaParticlesEffect : public EA::Swarm::cComponentBase
        {
        public:
            cMetaParticlesEffect(const EA::Swarm::cMetaParticlesEffect *);
            cMetaParticlesEffect(EA::Swarm::cMetaParticlesDescription *, int);
            virtual ~cMetaParticlesEffect();
            virtual void Init(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *);
            virtual void Shutdown();
            virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual bool8 IsRunning();
            virtual void ApplyEffect(float, float, EA::Swarm::cComponentStats *);
            virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
            virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int);
            virtual bool8 SetIntParams(EA::Swarm::cIVisualEffect::tIntParamType, const int *, int);
            virtual bool8 SetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType, EA::COM::IUnknown32 *);
            virtual void SetIsVisible(bool8);
            virtual void SetChainEffect(EA::Swarm::cIComponent *);
            virtual void SwitchDescription(EA::Swarm::cDescription *);
            void InitFromDescription(EA::Swarm::cIEffectsManager *);
            void SetTarget(const rw::math::fpu::Vector3Template_float_0_ *);
            void SuppressEmission();
        protected:
            void GenerateNewParticles(float);
            void AddRateCurveParticles(float);
            void InjectParticles(float);
            void MaintainParticles(float);
            void ProcessMetaParticle(EA::Swarm::cMetaParticle *, float, float, rw::math::fpu::Vector3Template_float_0_ *, EA::Swarm::cTransform *);
            void UpdateActiveParticles(float);
            bool8 UpdateParticlePhysics(EA::Swarm::cMetaParticle *, float);
            bool8 UpdateParticlePhysicsSimple(EA::Swarm::cMetaParticle *, float);
            bool8 UpdateParticlePhysicsTimeStep(EA::Swarm::cMetaParticle *, float);
            bool8 ApplySurfaceForces(EA::Swarm::cMetaParticle *, const rw::math::fpu::Vector3Template_float_0_ *);
            bool8 ApplyHeightMapForces(EA::Swarm::cMetaParticle *, float);
            void UpdateOverallRandomWalk(float);
            EA::Swarm::cMetaParticle * CreateParticle();
            void DestroyParticle(EA::Swarm::cMetaParticle *);
            bool8 InitParticle(EA::Swarm::cMetaParticle *);
            void RemoveAllParticles();
            bool8 DoSpecialEmit(EA::Swarm::cMetaParticle *);
            void HandOffParticleToChainSystem(EA::Swarm::cMetaParticle *);
            void CullInactiveSpawnedEffects();
            void AddParticle(EA::Swarm::cMetaParticle *);
            void RemoveParticle(EA::Swarm::cMetaParticle *);
            EA::Swarm::cMetaParticlesDescription * mDesc;  // 0xc
            int mCollectionIndex;  // 0x10
            EA::Swarm::cEffectsWorld * mWorld;  // 0x14
            const EA::Swarm::cGlobalParams * mGlobalParams;  // 0x18
            EA::Swarm::cEffectParams * mParentParams;  // 0x1c
            bool8 mIsRunning;  // 0x20
            bool8 mDelayedStopActive;  // 0x21
            bool8 mIsVisible;  // 0x22
            eastl::intrusive_list_EA__Swarm__cMetaParticle_ mParticles;  // 0x24
            int mParticleCount;  // 0x2c
            EA::Swarm::cTransform mSourceTransform;  // 0x30
            EA::Swarm::cTransform mRigidTransform;  // 0x68
            double mOverallTime;  // 0xa0
            bool8 mPreroll;  // 0xa8
            double mParticleSystemTime;  // 0xb0
            unsigned int mCurrentCycle;  // 0xb8
            double mInverseRateCurveTime;  // 0xc0
            float mParticlesToGenerate;  // 0xc8
            rw::math::fpu::Vector3Template_float_0_ mDirectionalForcesSum;  // 0xcc
            EA::Swarm::cRWState mRandomWalkStates[2];  // 0xd8  (was [48] in PDB dump: dim was bytes, sizeof(EA::Swarm::cRWState)=24)
            bool8 mRWHasPreferredDirection;  // 0x108
            float mRWPrefTheta;  // 0x10c
            float mRWPrefGamma;  // 0x110
            rw::math::fpu::Vector3Template_float_0_ mAttractorLocation;  // 0x114
            float mAttractorIntensity;  // 0x120
            EA::Swarm::cIVisualEffect::tTransitionType mStartTransition;  // 0x124
            EA::Swarm::cIVisualEffect::tTransitionType mStopTransition;  // 0x128
            float mRetriggerTime;  // 0x12c
            rw::math::fpu::Vector3Template_float_0_ mLocation;  // 0x130
            float mParamEmitVelocityScale;  // 0x13c
            float mParamEmitScale;  // 0x140
            float mParamLifeScale;  // 0x144
            float mParamSizeScale;  // 0x148
            float mParamAlphaScale;  // 0x14c
            rw::math::fpu::Vector3Template_float_0_ mParamColorScale;  // 0x150
            rw::math::fpu::Vector2Template_float_0_ mParamAltitudeRange;  // 0x15c
            rw::math::fpu::Vector2Template_float_0_ mLODEmitScale;  // 0x164
            rw::math::fpu::Vector2Template_float_0_ mLODSizeScale;  // 0x16c
            rw::math::fpu::Vector2Template_float_0_ mLODAlphaScale;  // 0x174
            float mCurrentEmitScale;  // 0x17c
            float mCurrentSizeScale;  // 0x180
            float mCurrentAlphaScale;  // 0x184
            rw::math::fpu::Vector3Template_float_0_ mCurrentColorScale;  // 0x188
            EA::AutoRefCount_EA__Swarm__cIMap_ mForceMap;  // 0x194
            EA::AutoRefCount_EA__Swarm__cIMap_ mEmitRateMap;  // 0x198
            EA::AutoRefCount_EA__Swarm__cIMap_ mEmitColorMap;  // 0x19c
            bool8 mForceMapInWorldSpace;  // 0x1a0
            bool8 mEmitMapInWorldSpace;  // 0x1a1
            bool8 mEmitColorMapInWorldSpace;  // 0x1a2
            EA::Swarm::cBoundingBox mEmissionVolume;  // 0x1a4
            bool8 mHasBaseEffect;  // 0x1bc
            bool8 mHasDeathEffect;  // 0x1bd
            eastl::vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_ mSurfaceRecs;  // 0x1c0
            bool8 mSurfaceStateDataValid;  // 0x1d0
            eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mSurfaceStateData;  // 0x1d4
            eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mSurfaceParticleData;  // 0x1e4
            int mParticleDataSize;  // 0x1f4
            eastl::vector_int_eastl__sp_vector_allocator_ mFreeParticleSlots;  // 0x1f8
            bool8 mHaveSurfacePin;  // 0x208
            eastl::vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_ mPathPoints;  // 0x20c
            bool8 mHasMessageData;  // 0x21c
            EA::AutoRefCount_EA__COM__IUnknown32_ mMessageData;  // 0x220
            int mParticleFrameStart;  // 0x224
            uint64 mParticleModelOverride;  // 0x228
            uint64 mParticleTextureOverride;  // 0x230
            EA::AutoRefCount_EA__Swarm__cMetaParticlesEffect_ mChainSystem;  // 0x238
            bool8 mSuppressEmission;  // 0x23c
            eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ mSpawnedEffects;  // 0x240
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cMetaParticlesEffect) == 0x250, "EA::Swarm::cMetaParticlesEffect size mismatch vs pre-release PDB");
    }
}
