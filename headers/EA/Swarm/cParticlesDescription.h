#pragma once
#include "EA/Swarm/cIRenderer.h"
#include "EA/Swarm/cAttractor.h"
#include "EA/Swarm/cBoundingBox.h"
#include "EA/Swarm/cRandomWalk.h"
#include "EA/Swarm/cDescription.h"
#include "eastl/bitset_34_.h"
#include "eastl/vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cSurfaceInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cWiggle_eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x2645a, size=0x240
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
        class cParticlesDescription : public EA::Swarm::cDescription
        {
        public:
        enum tVersionNumber {
                kVersion = 1,
                kMinVersion = 1,
            };
        enum tPhysicsTypes {
                kPhysicsSimple = 0,
                kPhysicsTimeStep = 1,
                kPhysicsPath = 2,
                kPhysicsUser1 = 3,
                kPhysicsUser2 = 4,
                kPhysicsUser3 = 5,
                kPhysicsUser4 = 6,
                kMaxPhysicsTypes = 7,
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
                kFlagRandomWalk = 19,
                kFlagRandomWalkDelay = 20,
                kFlagModel = 21,
                kFlagAcceptComposite = 22,
                kFlagAttractor = 23,
                kFlagLocalAttractor = 24,
                kFlagScaleExisting = 25,
                kFlagResetIncoming = 26,
                kFlagCycleKill = 27,
                kFlagCyclePause = 28,
                kFlagSpiralWarp = 29,
                kFlagLoopBox = 30,
                kFlagPath = 31,
                kFlagPropagateAlways = 32,
                kFlagPropagateKilled = 33,
                kFlagMax = 34,
            };
        enum tAlignMode {
                kAlignCamera = 0,
                kAlignGround = 1,
                kAlignXToDir = 2,
                kAlignYToDir = 3,
                kAlignZToDir = 4,
                kAlignSource = 5,
                kAlignZPole = 6,
                kAlignSunPole = 7,
                kAlignCameraLocation = 8,
                kMaxAlignModes = 9,
            };
            cParticlesDescription(const EA::Swarm::cParticlesDescription *);
            cParticlesDescription();
            eastl::bitset_34_ mFlags;  // 0x8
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
            unsigned short mRateCurveCycles;  // 0x7c
            float mRateSpeedScale;  // 0x80
            eastl::vector_float_eastl__sp_vector_allocator_ mSizeCurve;  // 0x84
            float mSizeVary;  // 0x94
            eastl::vector_float_eastl__sp_vector_allocator_ mAspectCurve;  // 0x98
            float mAspectVary;  // 0xa8
            eastl::vector_float_eastl__sp_vector_allocator_ mRotationCurve;  // 0xac
            float mRotationVary;  // 0xbc
            float mRotationOffset;  // 0xc0
            eastl::vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_ mColorCurve;  // 0xc4
            rw::math::fpu::Vector3Template_float_0_ mColorVary;  // 0xd4
            eastl::vector_float_eastl__sp_vector_allocator_ mAlphaCurve;  // 0xe0
            float mAlphaVary;  // 0xf0
            EA::Swarm::cIRenderer::cDrawInfo mDrawInfo;  // 0xf8
            unsigned char mPhysicsType;  // 0x118
            unsigned char mOverrideSet;  // 0x119
            unsigned char mTileCountU;  // 0x11a
            unsigned char mTileCountV;  // 0x11b
            unsigned char mAlignMode;  // 0x11c
            unsigned char mFrameStart;  // 0x11d
            unsigned char mFrameCount;  // 0x11e
            unsigned char mFrameRandom;  // 0x11f
            float mFrameSpeed;  // 0x120
            rw::math::fpu::Vector3Template_float_0_ mDirectionalForcesSum;  // 0x124
            float mWindStrength;  // 0x130
            float mGravityStrength;  // 0x134
            float mRadialForce;  // 0x138
            rw::math::fpu::Vector3Template_float_0_ mRadialForceLocation;  // 0x13c
            float mDrag;  // 0x148
            float mVelocityStretch;  // 0x14c
            float mScrewRate;  // 0x150
            eastl::vector_EA__Swarm__cWiggle_eastl__sp_vector_allocator_ mWiggles;  // 0x154
            unsigned char mScreenBloomAlphaRate;  // 0x164
            unsigned char mScreenBloomAlphaBase;  // 0x165
            unsigned char mScreenBloomSizeRate;  // 0x166
            unsigned char mScreenBloomSizeBase;  // 0x167
            eastl::vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_ mLoopBoxColorCurve;  // 0x168
            eastl::vector_float_eastl__sp_vector_allocator_ mLoopBoxAlphaCurve;  // 0x178
            eastl::vector_EA__Swarm__cSurfaceInfo_eastl__sp_vector_allocator_ mSurfaces;  // 0x188
            float mMapBounce;  // 0x198
            float mMapRepulseHeight;  // 0x19c
            float mMapRepulseStrength;  // 0x1a0
            float mMapRepulseScoutDistance;  // 0x1a4
            float mMapRepulseVertical;  // 0x1a8
            float mMapRepulseKillHeight;  // 0x1ac
            float mProbDeath;  // 0x1b0
            rw::math::fpu::Vector2Template_float_0_ mAltitudeRange;  // 0x1b4
            uint64 mForceMapID;  // 0x1c0
            uint64 mEmitRateMapID;  // 0x1c8
            uint64 mEmitColorMapID;  // 0x1d0
            EA::Swarm::cRandomWalk mRandomWalk;  // 0x1d8
            rw::math::fpu::Vector3Template_float_0_ mAttractorOrigin;  // 0x208
            EA::Swarm::cAttractor mAttractor;  // 0x214
            eastl::vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_ mPathPoints;  // 0x22c
            virtual ~cParticlesDescription();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cParticlesDescription) == 0x240, "EA::Swarm::cParticlesDescription size mismatch vs pre-release PDB");
    }
}
