#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cEffectParams; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
#include "EA/Swarm/cComponentBase.h"
#include "EA/AutoRefCount_EA__Swarm__cIRenderer_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5e288, size=0xa8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
// Fix: mAnimationInfo is an opaque byte buffer, not its real flattened
// vector_ wrapper type - circular self-referencing-nested-vector, same
// shape as EA::Swarm::cCollection (see that file's vector-header fix
// notes for the full explanation).

namespace EA {
    namespace Swarm {
        class cModelDescription;
    }
}
namespace EA {
    namespace Swarm {
        class cTransform;
    }
}

namespace EA {
namespace Swarm {
class cModelEffect : public EA::Swarm::cComponentBase
        {
        public:
        class cAnimationInfo
            {
            public:
                float mAge;  // 0x0
                float mInvLength;  // 0x4
                float mCurveMultiplier;  // 0x8
            };
            cModelEffect(const EA::Swarm::cModelEffect *);
            cModelEffect(EA::Swarm::cModelDescription *);
            virtual ~cModelEffect();
            virtual void Init(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *);
            virtual void Shutdown();
            virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual bool8 IsRunning();
            virtual void ApplyEffect(float, float, EA::Swarm::cComponentStats *);
            virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
            virtual bool8 SetIntParams(EA::Swarm::cIVisualEffect::tIntParamType, const int *, int);
            virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int);
            virtual bool8 SetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType, EA::COM::IUnknown32 *);
            virtual void SetIsVisible(bool8);
        protected:
            EA::Swarm::cModelDescription * mDesc;  // 0xc
            bool8 mActive;  // 0x10
            bool8 mIsVisible;  // 0x11
            EA::AutoRefCount_EA__Swarm__cIRenderer_ mRenderer;  // 0x14
            int mModelID;  // 0x18
            bool8 mModelDirty;  // 0x1c
            rw::math::fpu::Vector3Template_float_0_ mModelColor;  // 0x20
            float mModelAlpha;  // 0x2c
            float mModelScale;  // 0x30
            EA::Swarm::cTransform mComponentXform;  // 0x34
            rw::math::fpu::Vector3Template_float_0_ mLastLocation;  // 0x6c
            bool8 mHasLOD;  // 0x78
            rw::math::fpu::Vector2Template_float_0_ mLODSizeScale;  // 0x7c
            rw::math::fpu::Vector2Template_float_0_ mLODAlphaScale;  // 0x84
            unsigned char mAnimationInfo[0x10];  // 0x8c (opaque: eastl::vector_EA__Swarm__cModelEffect__cAnimationInfo_eastl__sp_vector_allocator_ - see fix note at file top)
            uint64 mModelOverride;  // 0xa0
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(cModelEffect) == 0xa8, "EA::Swarm::cModelEffect size mismatch vs pre-release PDB");
    }
}
