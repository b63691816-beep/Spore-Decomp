#pragma once
#include "EA/Swarm/cIRenderer.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cDescription.h"
#include "eastl/bitset_15_.h"
#include "eastl/vector_EA__Swarm__cSurfaceInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x25077, size=0x158
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cTransform;
    }
}

namespace EA {
    namespace Swarm {
        class cDistributeDescription : public EA::Swarm::cDescription
        {
        public:
        enum tVersionNumber {
                kVersion = 1,
                kMinVersion = 1,
            };
        enum tSourceType {
                kSquareSource = 0,
                kCircleSource = 1,
                kRingSource = 2,
                kSphereSurfaceSource = 3,
                kCubeSource = 4,
                kSphereSource = 5,
                kSphereCubeSurfaceSource = 6,
                kMaxSourceTypes = 7,
            };
        enum tFlags {
                kFlagSubdivide = 0,
                kFlagCollide = 1,
                kFlagApplyHeightRange = 2,
                kFlagApplyDensity = 3,
                kFlagHasSize = 4,
                kFlagHasColorAlpha = 5,
                kFlagHasRotation = 6,
                kFlagQuad = 7,
                kFlagModel = 8,
                kFlagFitChildren = 9,
                kFlagPinToMap = 10,
                kFlagForceStaticMap = 11,
                kFlagNoBudget = 12,
                kFlagSync = 13,
                kFlagClusterMatchHierarchy = 14,
                kMaxFlags = 15,
            };
            eastl::bitset_15_ mFlags;  // 0x8
            int mDensity;  // 0xc
            int mEffectIndex;  // 0x10
            int mStart;  // 0x14
            EA::Swarm::cDistributeDescription::tSourceType mSourceType;  // 0x18
            float mSourceSize;  // 0x1c
            EA::Swarm::cTransform mPreTransform;  // 0x20
            float mRadius;  // 0x58
            eastl::vector_float_eastl__sp_vector_allocator_ mSizeCurve;  // 0x5c
            float mSizeVary;  // 0x6c
            eastl::vector_float_eastl__sp_vector_allocator_ mPitchCurve;  // 0x70
            eastl::vector_float_eastl__sp_vector_allocator_ mRollCurve;  // 0x80
            eastl::vector_float_eastl__sp_vector_allocator_ mHeadingCurve;  // 0x90
            float mPitchVary;  // 0xa0
            float mRollVary;  // 0xa4
            float mHeadingVary;  // 0xa8
            float mPitchOffset;  // 0xac
            float mRollOffset;  // 0xb0
            float mHeadingOffset;  // 0xb4
            eastl::vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_ mColorCurve;  // 0xb8
            rw::math::fpu::Vector3Template_float_0_ mColorVary;  // 0xc8
            eastl::vector_float_eastl__sp_vector_allocator_ mAlphaCurve;  // 0xd4
            float mAlphaVary;  // 0xe4
            eastl::vector_EA__Swarm__cSurfaceInfo_eastl__sp_vector_allocator_ mSurfaces;  // 0xe8
            uint64 mEmitMapID;  // 0xf8
            uint64 mColourMapID;  // 0x100
            uint64 mPinMapID;  // 0x108
            rw::math::fpu::Vector2Template_float_0_ mAltitudeRange;  // 0x110
            EA::Swarm::cIRenderer::cDrawInfo mDrawInfo;  // 0x118
            unsigned char mOverrideSet;  // 0x138
            unsigned int mMessageID;  // 0x13c
            int mNumClusters;  // 0x140
            float mClusterMaxSize;  // 0x144
            eastl::vector_float_eastl__sp_vector_allocator_ mClusterSizeCurve;  // 0x148
            cDistributeDescription(const EA::Swarm::cDistributeDescription *);
            cDistributeDescription();
            virtual ~cDistributeDescription();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cDistributeDescription) == 0x158, "EA::Swarm::cDistributeDescription size mismatch vs pre-release PDB");
    }
}
