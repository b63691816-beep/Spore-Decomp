#pragma once
#include "EA/Swarm/cAttractor.h"
#include "EA/Swarm/cBoundingBox.h"
#include "EA/Swarm/cRandomWalk.h"
#include "EA/Swarm/cDescription.h"
#include "eastl/bitset_40_.h"
#include "eastl/vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cSurfaceInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cWiggle_eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5df83, size=0x280
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cAttractor;
    }
}
namespace EA {
    namespace Swarm {
        class cBoundingBox;
    }
}
namespace EA {
    namespace Swarm {
        class cRandomWalk;
    }
}

namespace EA {
    namespace Swarm {
        class cMetaParticlesDescription : public EA::Swarm::cDescription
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
                kFlagEmitFromEllipsoid = 4,
                kFlagEmitPinToMap = 5,
                kFlagEmitByAltitude = 6,
                kFlagEmitByDensity = 7,
                kFlagEmitScaleLinearly = 8,
                kFlagEmitScaleWithArea = 9,
                kFlagEmitScaleWithVolume = 10,
                kFlagEmitSizeScale = 11,
                kFlagCollide = 12,
                kFlagMapForces = 13,
                kFlagMapRepel = 14,
                kFlagMapAdvect = 15,
                kFlagMapForce = 16,
                kFlagKillOutsideMap = 17,
                kFlagPinToMap = 18,
                kFlagRandomWalkAll = 19,
                kFlagRandomWalkParticles = 20,
                kFlagRandomWalkDelay = 21,
                kFlagAttractorAffectsAlpha = 22,
                kFlagAttractor = 23,
                kFlagLocalAttractor = 24,
                kFlagTractor = 25,
                kFlagPath = 26,
                kFlagWindBank = 27,
                kFlagScaleExisting = 28,
                kFlagResetIncoming = 29,
                kFlagCycleKill = 30,
                kFlagCyclePause = 31,
                kFlagSpiralWarp = 32,
                kFlagLoopBox = 33,
                kFlagSurfaceAlign = 34,
                kFlagSurfaceParent = 35,
                kFlagTimeStepParticles = 36,
                kFlagDeathEffectInherit = 37,
                kFlagPropagateAlways = 38,
                kFlagPropagateKilled = 39,
                kFlagMax = 40,
            };
        enum tAlignMode {
                kAlignDefault = 0,
                kAlignGround = 1,
                kAlignXToDir = 2,
                kAlignYToDir = 3,
                kAlignZToDir = 4,
                kAlignModeMax = 5,
            };
        enum __unnamed {
                kMaxRandomWalks = 2,
            };
            eastl::bitset_40_ mFlags;  // 0x8
            rw::math::fpu::Vector2Template_float_0_ mParticleLifetime;  // 0x10
            float mPrerollTime;  // 0x18
            rw::math::fpu::Vector2Template_float_0_ mEmitDelay;  // 0x1c
            rw::math::fpu::Vector2Template_float_0_ mEmitRetrigger;  // 0x24
            EA::Swarm::cBoundingBox mEmitDirection;  // 0x2c
            rw::math::fpu::Vector2Template_float_0_ mEmitSpeed;  // 0x44
            EA::Swarm::cBoundingBox mEmitVolume;  // 0x4c
            float mEmitTorusWidth;  // 0x64
            eastl::vector_float_eastl__sp_vector_allocator_ mRateCurve;  // 0x68
            float mRateCurveTime;  // 0x78
            unsigned int mRateCurveCycles;  // 0x7c
            eastl::vector_float_eastl__sp_vector_allocator_ mSizeCurve;  // 0x80
            float mSizeVary;  // 0x90
            eastl::vector_float_eastl__sp_vector_allocator_ mPitchCurve;  // 0x94
            eastl::vector_float_eastl__sp_vector_allocator_ mRollCurve;  // 0xa4
            eastl::vector_float_eastl__sp_vector_allocator_ mHeadingCurve;  // 0xb4
            float mPitchVary;  // 0xc4
            float mRollVary;  // 0xc8
            float mHeadingVary;  // 0xcc
            float mPitchOffset;  // 0xd0
            float mRollOffset;  // 0xd4
            float mHeadingOffset;  // 0xd8
            eastl::vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_ mColorCurve;  // 0xdc
            rw::math::fpu::Vector3Template_float_0_ mColorVary;  // 0xec
            eastl::vector_float_eastl__sp_vector_allocator_ mAlphaCurve;  // 0xf8
            float mAlphaVary;  // 0x108
            int mEffectIndex;  // 0x10c
            int mDeathEffectIndex;  // 0x110
            unsigned char mAlignMode;  // 0x114
            rw::math::fpu::Vector3Template_float_0_ mDirectionalForcesSum;  // 0x118
            rw::math::fpu::Vector3Template_float_0_ mGlobalForcesSum;  // 0x124
            float mWindStrength;  // 0x130
            float mGravityStrength;  // 0x134
            float mRadialForce;  // 0x138
            rw::math::fpu::Vector3Template_float_0_ mRadialForceLocation;  // 0x13c
            float mDrag;  // 0x148
            float mScrewRate;  // 0x14c
            eastl::vector_EA__Swarm__cWiggle_eastl__sp_vector_allocator_ mWiggles;  // 0x150
            unsigned char mScreenBloomAlphaRate;  // 0x160
            unsigned char mScreenBloomAlphaBase;  // 0x161
            unsigned char mScreenBloomSizeRate;  // 0x162
            unsigned char mScreenBloomSizeBase;  // 0x163
            eastl::vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_ mLoopBoxColorCurve;  // 0x164
            eastl::vector_float_eastl__sp_vector_allocator_ mLoopBoxAlphaCurve;  // 0x174
            eastl::vector_EA__Swarm__cSurfaceInfo_eastl__sp_vector_allocator_ mSurfaces;  // 0x184
            float mMapBounce;  // 0x194
            float mMapRepulseHeight;  // 0x198
            float mMapRepulseStrength;  // 0x19c
            float mMapRepulseScoutDistance;  // 0x1a0
            float mMapRepulseVertical;  // 0x1a4
            float mMapRepulseKillHeight;  // 0x1a8
            float mProbDeath;  // 0x1ac
            rw::math::fpu::Vector2Template_float_0_ mAltitudeRange;  // 0x1b0
            uint64 mForceMapID;  // 0x1b8
            uint64 mEmitRateMapID;  // 0x1c0
            uint64 mEmitColorMapID;  // 0x1c8
            EA::Swarm::cRandomWalk mRandomWalks[2];  // 0x1d0  (was [96] in PDB dump: dim was bytes, sizeof(EA::Swarm::cRandomWalk)=48)
            rw::math::fpu::Vector3Template_float_0_ mRWPreferredDir;  // 0x230
            float mAlignDamping;  // 0x23c
            float mBankAmount;  // 0x240
            float mBankRestore;  // 0x244
            rw::math::fpu::Vector3Template_float_0_ mAttractorOrigin;  // 0x248
            EA::Swarm::cAttractor mAttractor;  // 0x254
            eastl::vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_ mPathPoints;  // 0x26c
            float mTractorResetSpeed;  // 0x27c
            cMetaParticlesDescription(const EA::Swarm::cMetaParticlesDescription *);
            cMetaParticlesDescription();
            virtual ~cMetaParticlesDescription();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cMetaParticlesDescription) == 0x280, "EA::Swarm::cMetaParticlesDescription size mismatch vs pre-release PDB");
    }
}
