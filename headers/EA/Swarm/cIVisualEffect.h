#pragma once
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cIBone; }}
namespace EA { namespace Swarm { class cTransform; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x195b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIVisualEffect
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum tUnknownParamType {
                kParamMessageData = 0,
                kParamOwner = 1,
                kParamExtra = 2,
                kParamResourceOverrides = 3,
                kParamSubdivOwner = 4,
                kParamUnknownUser1 = 5,
                kParamUnknownUser2 = 6,
                kParamUnknownUser3 = 7,
                kParamUnknownUser4 = 8,
                kUnknownParamTypesMax = 9,
            };
        enum tTransitionType {
                kSoftTransition = 0,
                kHardTransition = 1,
            };
        enum tIntParamType {
                kParamModelOverride = 0,
                kParamTextureOverride = 1,
                kParamSelectFrame = 2,
                kParamSelectState = 3,
                kParamDistributeID = 4,
                kParamIntUser1 = 5,
                kParamIntUser2 = 6,
                kParamIntUser3 = 7,
                kParamIntUser4 = 8,
                kIntParamTypesMax = 9,
            };
        enum tFloatParamType {
                kParamEmitStrength = 0,
                kParamParticleSizeScale = 1,
                kParamParticleLifeScale = 2,
                kParamEmitRateScale = 3,
                kParamTransparency = 4,
                kParamColor = 5,
                kParamColorList = 6,
                kParamTargetPoint = 7,
                kParamExplosionLocation = 8,
                kParamAttractorLocation = 9,
                kParamAttractorIntensity = 10,
                kParamViewRay = 11,
                kParamEmissionVolume = 12,
                kParamPositions = 13,
                kParamPath = 13,
                kParamShaderParams = 14,
                kParamVolume = 15,
                kParamHeightRange = 16,
                kParamSubdivWindow = 17,
                kParamMapForceScale = 18,
                kParamLODDistanceScale = 19,
                kParamDistributeSizeScale = 20,
                kParamFloatUser1 = 21,
                kParamFloatUser2 = 22,
                kParamFloatUser3 = 23,
                kParamFloatUser4 = 24,
                kFloatParamTypesMax = 25,
            };
        enum tBoneType {
                kBoneRigid = 0,
                kBoneSource = 1,
            };
        enum __unnamed {
                kIID = -300089923,
            };
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType) = 0;
            virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType) = 0;
            virtual bool8 IsRunning() = 0;
            virtual void SetRigidTransform(const EA::Swarm::cTransform *) = 0;
            virtual void SetSourceTransform(const EA::Swarm::cTransform *) = 0;
            virtual void GetRigidTransform(EA::Swarm::cTransform *) = 0;
            virtual void GetSourceTransform(EA::Swarm::cTransform *) = 0;
            virtual void SetBone(EA::Swarm::cIBone *, EA::Swarm::cIVisualEffect::tBoneType) = 0;
            virtual EA::Swarm::cIBone * GetBone(EA::Swarm::cIVisualEffect::tBoneType) = 0;
            virtual void SetIsPaused(bool8) = 0;
            virtual void SetIsHidden(bool8) = 0;
            virtual bool8 GetIsPaused() = 0;
            virtual bool8 GetIsHidden() = 0;
            virtual void SetSeed(unsigned int) = 0;
            virtual bool8 SetVectorParams(EA::Swarm::cIVisualEffect::tFloatParamType, const rw::math::fpu::Vector3Template_float_0_ *, int) = 0;
            virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int) = 0;
            virtual bool8 SetIntParams(EA::Swarm::cIVisualEffect::tIntParamType, const int *, int) = 0;
            virtual bool8 SetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType, EA::COM::IUnknown32 *) = 0;
            virtual const rw::math::fpu::Vector3Template_float_0_ * GetVectorParams(EA::Swarm::cIVisualEffect::tFloatParamType, int *) = 0;
            virtual const float * GetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, int *) = 0;
            virtual const int * GetIntParams(EA::Swarm::cIVisualEffect::tIntParamType, int *) = 0;
            virtual EA::COM::IUnknown32 * GetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType) = 0;
            virtual uint64 GetEffectID() = 0;
            virtual void SetNotifyMessage(unsigned int, unsigned int) = 0;
            cIVisualEffect(const EA::Swarm::cIVisualEffect *);
            cIVisualEffect();
        };

        static_assert(sizeof(cIVisualEffect) == 0x4, "EA::Swarm::cIVisualEffect size mismatch vs pre-release PDB");
    }
}
