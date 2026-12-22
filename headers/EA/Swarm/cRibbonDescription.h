#pragma once
#include "EA/Swarm/cIRenderer.h"
#include "EA/Swarm/cDescription.h"
#include "eastl/bitset_14_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5e429, size=0x120
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cRibbonDescription : public EA::Swarm::cDescription
        {
        public:
        enum tVersionNumber {
                kVersion = 1,
                kMinVersion = 1,
            };
        enum tFlags {
                kFlagStatic = 0,
                kFlagHasEdgeColor = 1,
                kFlagHasEdgeAlpha = 2,
                kFlagFaceCamera = 3,
                kFlagDoSlipCurve = 4,
                kFlagDoSlipUV = 5,
                kFlagRotate90 = 6,
                kFlagOrient = 7,
                kFlagDoTwist = 8,
                kFlagRigid = 9,
                kFlagSustain = 10,
                kFlagForces = 11,
                kFlagMapForces = 12,
                kFlagMapAdvect = 13,
                kFlagMax = 14,
            };
            cRibbonDescription(const EA::Swarm::cRibbonDescription *);
            cRibbonDescription();
            eastl::bitset_14_ mFlags;  // 0x8
            rw::math::fpu::Vector2Template_float_0_ mRibbonLifetime;  // 0xc
            eastl::vector_float_eastl__sp_vector_allocator_ mOffsetCurve;  // 0x14
            eastl::vector_float_eastl__sp_vector_allocator_ mWidthCurve;  // 0x24
            float mTaper;  // 0x34
            float mFade;  // 0x38
            float mAlphaDecay;  // 0x3c
            eastl::vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_ mColorCurve;  // 0x40
            eastl::vector_float_eastl__sp_vector_allocator_ mAlphaCurve;  // 0x50
            eastl::vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_ mLengthColorCurve;  // 0x60
            eastl::vector_float_eastl__sp_vector_allocator_ mLengthAlphaCurve;  // 0x70
            eastl::vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_ mEdgeColorCurve;  // 0x80
            eastl::vector_float_eastl__sp_vector_allocator_ mEdgeAlphaCurve;  // 0x90
            eastl::vector_float_eastl__sp_vector_allocator_ mStartEdgeAlphaCurve;  // 0xa0
            eastl::vector_float_eastl__sp_vector_allocator_ mEndEdgeAlphaCurve;  // 0xb0
            int mNumSegments;  // 0xc0
            float mSegmentLength;  // 0xc4
            EA::Swarm::cIRenderer::cDrawInfo mDrawInfo;  // 0xc8
            int mTileUV;  // 0xe8
            float mSlipCurveSpeed;  // 0xec
            int mSlipUVSpeed;  // 0xf0
            rw::math::fpu::Vector3Template_float_0_ mDirectionalForcesSum;  // 0xf4
            float mWindStrength;  // 0x100
            float mGravityStrength;  // 0x104
            uint64 mEmitColorMapID;  // 0x108
            uint64 mForceMapID;  // 0x110
            float mMapRepulseStrength;  // 0x118
            virtual ~cRibbonDescription();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cRibbonDescription) == 0x120, "EA::Swarm::cRibbonDescription size mismatch vs pre-release PDB");
    }
}
