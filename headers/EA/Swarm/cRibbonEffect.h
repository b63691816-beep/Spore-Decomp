#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cBoundingBox.h"
#include "EA/Swarm/cTransform.h"
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cDescription; }}
namespace EA { namespace Swarm { class cEffectParams; }}
namespace EA { namespace Swarm { class cIComponent; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
namespace EA { namespace Swarm { class cITextureParticleRenderer; }}
#include "EA/Swarm/cComponentBase.h"
#include "EA/Swarm/cITextureParticleStreamer.h"
#include "EA/AutoRefCount_EA__Swarm__cIMap_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5e550, size=0x178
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
        class cIRenderer;
    }
}
namespace EA {
    namespace Swarm {
        class cRibbonDescription;
    }
}
namespace EA {
    namespace Swarm {
        class cTransform;
    }
}

namespace EA {
    namespace Swarm {
        class cRibbonEffect : public EA::Swarm::cITextureParticleStreamer, public EA::Swarm::cComponentBase
        {
        public:
            cRibbonEffect(const EA::Swarm::cRibbonEffect *);
            cRibbonEffect(EA::Swarm::cRibbonDescription *);
            virtual ~cRibbonEffect();
            virtual void Init(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *);
            virtual void Shutdown();
            virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual bool8 IsRunning();
            virtual void ApplyEffect(float, float, EA::Swarm::cComponentStats *);
            virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
            virtual void SetIsVisible(bool8);
            virtual void SwitchDescription(EA::Swarm::cDescription *);
            virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int);
            virtual bool8 SetIntParams(EA::Swarm::cIVisualEffect::tIntParamType, const int *, int);
            virtual void SetChainEffect(EA::Swarm::cIComponent *);
            EA::Swarm::cBoundingBox BoundingBox();
            void UpdatePositionHistory(float);
            virtual void StreamTextureParticles(EA::Swarm::cITextureParticleRenderer *);
            unsigned char * AddQuadToBuffer(unsigned char *, int, int, float, rw::math::fpu::Vector3Template_float_0_, rw::math::fpu::Vector3Template_float_0_, rw::math::fpu::Vector3Template_float_0_, rw::math::fpu::Vector3Template_float_0_, unsigned int, unsigned int, unsigned int, unsigned int);
            bool8 mStarted;  // 0x10
            bool8 mIsVisible;  // 0x11
            bool8 mBufferFull;  // 0x12
            EA::Swarm::cRibbonDescription * mDesc;  // 0x14
            EA::Swarm::cIRenderer * mRenderer;  // 0x18
            const EA::Swarm::cGlobalParams * mGlobalParams;  // 0x1c
            double mOverallTime;  // 0x20
            float mAge;  // 0x28
            float mLife;  // 0x2c
            float mInvLife;  // 0x30
            float mMaxWidth;  // 0x34
            int mNumSegments;  // 0x38
            float mOffsetCurveSlip;  // 0x3c
            int mOffsetUVSlip;  // 0x40
            float mCurveSlipSpeed;  // 0x44
            int mUVSlipSpeed;  // 0x48
            EA::Swarm::cBoundingBox mBoundingBox;  // 0x4c
            rw::math::fpu::Vector3Template_float_0_ mLocation;  // 0x64
            rw::math::fpu::Vector3Template_float_0_ mRight;  // 0x70
            EA::Swarm::cTransform mSourceTransform;  // 0x7c
            EA::Swarm::cTransform mRigidTransform;  // 0xb4
            unsigned short mRenderCount;  // 0xec
            unsigned short mLastRenderCount;  // 0xee
            rw::math::fpu::Vector3Template_float_0_ mDirectionalForcesSum;  // 0xf0
            float mCurrentAlphaScale;  // 0xfc
            float mCurrentSizeScale;  // 0x100
            rw::math::fpu::Vector2Template_float_0_ mLODAlphaScale;  // 0x104
            rw::math::fpu::Vector2Template_float_0_ mLODSizeScale;  // 0x10c
            float mAlphaScale;  // 0x114
            float mSizeScale;  // 0x118
            rw::math::fpu::Vector3Template_float_0_ mColorScale;  // 0x11c
            int mRibbonID;  // 0x128
            unsigned char mOffsets[4];  // 0x12c
            unsigned char mCurrentFormat;  // 0x130
            eastl::vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_ mPositionHistory;  // 0x134
            eastl::vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_ mRightHistory;  // 0x144
            float mDecay;  // 0x154
            eastl::vector_float_eastl__sp_vector_allocator_ mPositionHistoryDecay;  // 0x158
            EA::AutoRefCount_EA__Swarm__cIMap_ mForceMap;  // 0x168
            EA::AutoRefCount_EA__Swarm__cIMap_ mEmitColorMap;  // 0x16c
            bool8 mForceMapInWorldSpace;  // 0x170
            bool8 mEmitColorMapInWorldSpace;  // 0x171
            bool8 mCodeSetHistory;  // 0x172
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cRibbonEffect) == 0x178, "EA::Swarm::cRibbonEffect size mismatch vs pre-release PDB");
    }
}
