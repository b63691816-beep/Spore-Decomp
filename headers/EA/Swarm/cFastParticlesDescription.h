#pragma once
#include "EA/Swarm/cIRenderer.h"
#include "EA/Swarm/cBoundingBox.h"
#include "EA/Swarm/cDescription.h"
#include "eastl/bitset_11_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5ddb6, size=0x100
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cBoundingBox;
    }
}

namespace EA {
    namespace Swarm {
        class cFastParticlesDescription : public EA::Swarm::cDescription
        {
        public:
        enum tVersionNumber {
                kVersion = 1,
                kMinVersion = 1,
            };
        enum tFlags {
                kFlagInject = 0,
                kFlagMaintain = 1,
                kFlagSustain = 2,
                kFlagBaseEmit = 3,
                kFlagEmitScaleLinearly = 4,
                kFlagEmitScaleWithArea = 5,
                kFlagEmitScaleWithVolume = 6,
                kFlagAcceptComposite = 7,
                kFlagResetIncoming = 8,
                kFlagCycleKill = 9,
                kFlagCyclePause = 10,
                kFlagMax = 11,
            };
            cFastParticlesDescription(const EA::Swarm::cFastParticlesDescription *);
            cFastParticlesDescription();
            eastl::bitset_11_ mFlags;  // 0x8
            rw::math::fpu::Vector2Template_float_0_ mParticleLifetime;  // 0xc
            float mPrerollTime;  // 0x14
            rw::math::fpu::Vector2Template_float_0_ mEmitDelay;  // 0x18
            rw::math::fpu::Vector2Template_float_0_ mEmitRetrigger;  // 0x20
            EA::Swarm::cBoundingBox mEmitDirection;  // 0x28
            rw::math::fpu::Vector2Template_float_0_ mEmitSpeed;  // 0x40
            EA::Swarm::cBoundingBox mEmitVolume;  // 0x48
            eastl::vector_float_eastl__sp_vector_allocator_ mRateCurve;  // 0x60
            float mRateCurveTime;  // 0x70
            unsigned short mRateCurveCycles;  // 0x74
            float mRateSpeedScale;  // 0x78
            eastl::vector_float_eastl__sp_vector_allocator_ mSizeCurve;  // 0x7c
            eastl::vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_ mColorCurve;  // 0x8c
            eastl::vector_float_eastl__sp_vector_allocator_ mAlphaCurve;  // 0x9c
            EA::Swarm::cIRenderer::cDrawInfo mDrawInfo;  // 0xb0
            unsigned char mOverrideSet;  // 0xd0
            rw::math::fpu::Vector3Template_float_0_ mDirectionalForcesSum;  // 0xd4
            float mWindStrength;  // 0xe0
            float mGravityStrength;  // 0xe4
            float mRadialForce;  // 0xe8
            rw::math::fpu::Vector3Template_float_0_ mRadialForceLocation;  // 0xec
            float mDrag;  // 0xf8
            virtual ~cFastParticlesDescription();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cFastParticlesDescription) == 0x100, "EA::Swarm::cFastParticlesDescription size mismatch vs pre-release PDB");
    }
}
