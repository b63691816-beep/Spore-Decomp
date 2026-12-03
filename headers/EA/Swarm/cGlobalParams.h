#pragma once
#include "rw/math/fpu/Matrix33Template_float_0_.h"
#include "rw/math/fpu/Matrix44Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x187a, size=0x120
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cGlobalParams
        {
        public:
            cGlobalParams(const EA::Swarm::cGlobalParams *);
            cGlobalParams();
            float mParticleDensity;  // 0x0
            float mParticleScale;  // 0x4
            int mParticleMultThreshold;  // 0x8
            float mMaxParticleSize;  // 0xc
            int mMaxParticles;  // 0x10
            int mMaxEffects;  // 0x14
            int mMaxDistributeSamples;  // 0x18
            rw::math::fpu::Matrix44Template_float_0_ mProjectionMatrix;  // 0x1c
            rw::math::fpu::Matrix33Template_float_0_ mCameraOrientation;  // 0x5c
            rw::math::fpu::Vector3Template_float_0_ mCameraTranslation;  // 0x80
            rw::math::fpu::Vector3Template_float_0_ mLODPosition;  // 0x8c
            rw::math::fpu::Vector3Template_float_0_ mCursorRayPoint;  // 0x98
            rw::math::fpu::Vector3Template_float_0_ mCursorRayDirection;  // 0xa4
            bool8 mCursorRayAvailable;  // 0xb0
            unsigned int mButtonFlags;  // 0xb4
            unsigned int mButtonChangedFlags;  // 0xb8
            rw::math::fpu::Vector3Template_float_0_ mWindDirection;  // 0xbc
            float mWindPointStrength;  // 0xc8
            rw::math::fpu::Vector3Template_float_0_ mWindPoint;  // 0xcc
            rw::math::fpu::Vector3Template_float_0_ mGravityDirection;  // 0xd8
            float mGravityPointStrength;  // 0xe4
            rw::math::fpu::Vector3Template_float_0_ mGravityPoint;  // 0xe8
            rw::math::fpu::Vector3Template_float_0_ mSunDirection;  // 0xf4
            float mSunPointStrength;  // 0x100
            rw::math::fpu::Vector3Template_float_0_ mSunPoint;  // 0x104
            bool8 mShowBoundingBoxes;  // 0x110
            bool8 mShowSurfaces;  // 0x111
            bool8 mShowEffects;  // 0x112
            float mShowEffectsScale;  // 0x114
            bool8 mDisableParticleAlpha;  // 0x118
            bool8 mDrawParticles;  // 0x119
            bool8 mDrawMeshes;  // 0x11a
            bool8 mDrawModels;  // 0x11b
            bool8 mDrawDecals;  // 0x11c
        };

        static_assert(sizeof(cGlobalParams) == 0x120, "EA::Swarm::cGlobalParams size mismatch vs pre-release PDB");
    }
}
