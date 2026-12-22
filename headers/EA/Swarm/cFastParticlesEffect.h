#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cBoundingBox.h"
#include "EA/Swarm/cTransform.h"
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cDescription; }}
namespace EA { namespace Swarm { class cEffectParams; }}
namespace EA { namespace Swarm { class cFastParticle; }}
namespace EA { namespace Swarm { class cIComponent; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cITextureParticleRenderer; }}
#include "EA/Swarm/cComponentBase.h"
#include "EA/Swarm/cITextureParticleStreamer.h"
#include "eastl/intrusive_list_EA__Swarm__cFastParticle_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5de7a, size=0x198
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cBoundingBox;
    }
}
namespace EA {
    namespace Swarm {
        class cFastParticlesDescription;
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
        class cTransform;
    }
}

namespace EA {
    namespace Swarm {
        class cFastParticlesEffect : public EA::Swarm::cITextureParticleStreamer, public EA::Swarm::cComponentBase
        {
        public:
            cFastParticlesEffect(const EA::Swarm::cFastParticlesEffect *);
            cFastParticlesEffect(EA::Swarm::cFastParticlesDescription *);
            virtual ~cFastParticlesEffect();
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
            void InitFromDescription();
            void GenerateNewParticles(float);
            void AddRateCurveParticles(float);
            void InjectParticles(float);
            void MaintainParticles(float);
            bool8 UpdateParticlePhysics(EA::Swarm::cFastParticle *, float);
            void SuppressEmission();
            virtual void StreamTextureParticles(EA::Swarm::cITextureParticleRenderer *);
            void InitParticle(EA::Swarm::cFastParticle *);
            void RemoveAllParticles();
            void HandOffParticleToChainSystem(EA::Swarm::cFastParticle *);
            EA::Swarm::cFastParticle * CreateParticle();
            void DestroyParticle(EA::Swarm::cFastParticle *);
            void AddParticle(EA::Swarm::cFastParticle *);
            void RemoveParticle(EA::Swarm::cFastParticle *);
            bool8 mStarted;  // 0x10
            bool8 mDelayedStopActive;  // 0x11
            bool8 mIsVisible;  // 0x12
            eastl::intrusive_list_EA__Swarm__cFastParticle_ mParticles;  // 0x14
            int mParticleCount;  // 0x1c
            EA::Swarm::cFastParticlesDescription * mDesc;  // 0x20
            EA::Swarm::cIEffectsWorld * mWorld;  // 0x24
            const EA::Swarm::cGlobalParams * mGlobalParams;  // 0x28
            double mOverallTime;  // 0x30
            bool8 mPreroll;  // 0x38
            double mParticleSystemTime;  // 0x40
            int mCurrentCycle;  // 0x48
            double mInverseRateCurveTime;  // 0x50
            float mParticlesToGenerate;  // 0x58
            rw::math::fpu::Vector3Template_float_0_ mDirectionalForcesSum;  // 0x5c
            float mRetriggerTime;  // 0x68
            EA::Swarm::cBoundingBox mBoundingBox;  // 0x6c
            float mMaxParticleSize;  // 0x84
            rw::math::fpu::Vector3Template_float_0_ mLocation;  // 0x88
            EA::Swarm::cTransform mSourceTransform;  // 0x94
            EA::Swarm::cTransform mRigidTransform;  // 0xcc
            rw::math::fpu::Vector3Template_float_0_ mLastEmitLocation;  // 0x104
            unsigned short mRenderCount;  // 0x110
            unsigned short mLastRenderCount;  // 0x112
            rw::math::fpu::Vector2Template_float_0_ mLODEmitScale;  // 0x114
            rw::math::fpu::Vector2Template_float_0_ mLODSizeScale;  // 0x11c
            rw::math::fpu::Vector2Template_float_0_ mLODAlphaScale;  // 0x124
            float mEmitVelocityScale;  // 0x12c
            float mEmitScale;  // 0x130
            float mLifeScale;  // 0x134
            float mSizeScale;  // 0x138
            float mAlphaScale;  // 0x13c
            rw::math::fpu::Vector3Template_float_0_ mColorScale;  // 0x140
            float mCurrentEmitRateScale;  // 0x14c
            float mCurrentSizeScale;  // 0x150
            float mCurrentAlphaScale;  // 0x154
            rw::math::fpu::Vector3Template_float_0_ mCurrentColorScale;  // 0x158
            EA::Swarm::cBoundingBox mEmissionVolume;  // 0x164
            unsigned short mID;  // 0x17c
            uint64 mTextureOverride;  // 0x180
            int mTextureParticlesID;  // 0x188
            unsigned char mOffsets[4];  // 0x18c
            unsigned char mCurrentFormat;  // 0x190
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cFastParticlesEffect) == 0x198, "EA::Swarm::cFastParticlesEffect size mismatch vs pre-release PDB");
    }
}
