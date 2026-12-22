#pragma once
#include "EA/Swarm/cIRenderer.h"
#include "EA/Swarm/cAttractor.h"
#include "EA/Swarm/cBoundingBox.h"
#include "EA/Swarm/cRandomWalk.h"
#include "EA/Swarm/cDescription.h"
#include "eastl/bitset_32_.h"
#include "eastl/vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cSurfaceInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cWiggle_eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4b9ec, size=0x238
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

namespace SP {
    class cCloudDescription : public EA::Swarm::cDescription
    {
    public:
        enum tVersionNumber {
            kVersion = 3,
            kMinVersion = 3,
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
            kFlagMax = 32,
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
            kMaxAlignModes = 8,
        };
        cCloudDescription(const SP::cCloudDescription *);
        cCloudDescription();
        eastl::bitset_32_ mFlags;  // 0x8
        rw::math::fpu::Vector2Template_float_0_ mParticleLifetime;  // 0xc
        float mPrerollTime;  // 0x14
        rw::math::fpu::Vector2Template_float_0_ mEmitDelay;  // 0x18
        rw::math::fpu::Vector2Template_float_0_ mEmitRetrigger;  // 0x20
        EA::Swarm::cBoundingBox mEmitDirection;  // 0x28
        rw::math::fpu::Vector2Template_float_0_ mEmitSpeed;  // 0x40
        EA::Swarm::cBoundingBox mEmitVolume;  // 0x48
        float mEmitTorusWidth;  // 0x60
        eastl::vector_float_eastl__sp_vector_allocator_ mRateCurve;  // 0x64
        float mRateCurveTime;  // 0x74
        unsigned short mRateCurveCycles;  // 0x78
        float mRateSpeedScale;  // 0x7c
        eastl::vector_float_eastl__sp_vector_allocator_ mSizeCurve;  // 0x80
        float mSizeVary;  // 0x90
        eastl::vector_float_eastl__sp_vector_allocator_ mAspectCurve;  // 0x94
        float mAspectVary;  // 0xa4
        eastl::vector_float_eastl__sp_vector_allocator_ mRotationCurve;  // 0xa8
        float mRotationVary;  // 0xb8
        float mRotationOffset;  // 0xbc
        eastl::vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_ mColorCurve;  // 0xc0
        rw::math::fpu::Vector3Template_float_0_ mColorVary;  // 0xd0
        eastl::vector_float_eastl__sp_vector_allocator_ mAlphaCurve;  // 0xdc
        float mAlphaVary;  // 0xec
        EA::Swarm::cIRenderer::cDrawInfo mDrawInfo;  // 0xf0
        unsigned char mPhysicsType;  // 0x110
        unsigned char mOverrideSet;  // 0x111
        unsigned char mTileCountU;  // 0x112
        unsigned char mTileCountV;  // 0x113
        unsigned char mAlignMode;  // 0x114
        unsigned char mFrameStart;  // 0x115
        unsigned char mFrameCount;  // 0x116
        unsigned char mFrameRandom;  // 0x117
        float mFrameSpeed;  // 0x118
        rw::math::fpu::Vector3Template_float_0_ mDirectionalForcesSum;  // 0x11c
        float mWindStrength;  // 0x128
        float mGravityStrength;  // 0x12c
        float mRadialForce;  // 0x130
        rw::math::fpu::Vector3Template_float_0_ mRadialForceLocation;  // 0x134
        float mDrag;  // 0x140
        float mVelocityStretch;  // 0x144
        float mScrewRate;  // 0x148
        eastl::vector_EA__Swarm__cWiggle_eastl__sp_vector_allocator_ mWiggles;  // 0x14c
        unsigned char mScreenBloomAlphaRate;  // 0x15c
        unsigned char mScreenBloomAlphaBase;  // 0x15d
        unsigned char mScreenBloomSizeRate;  // 0x15e
        unsigned char mScreenBloomSizeBase;  // 0x15f
        bool8 mDoReverseScreenBloomAlpha;  // 0x160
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
        EA::Swarm::cRandomWalk mRandomWalk;  // 0x1d0
        rw::math::fpu::Vector3Template_float_0_ mAttractorOrigin;  // 0x200
        EA::Swarm::cAttractor mAttractor;  // 0x20c
        eastl::vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_ mPathPoints;  // 0x224
        virtual ~cCloudDescription();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCloudDescription) == 0x238, "SP::cCloudDescription size mismatch vs pre-release PDB");
}
