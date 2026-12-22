#pragma once
#include "EA/Swarm/cIRenderer.h"
#include "EA/Swarm/cDescription.h"
#include "eastl/bitset_3_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x416be, size=0xa8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cDecalDescription : public EA::Swarm::cDescription
        {
        public:
        enum tVersionNumber {
                kVersion = 1,
                kMinVersion = 1,
            };
        enum tFlags {
                kFlagRepeat = 0,
                kFlagTerrainSize = 1,
                kFlagStatic = 2,
                kFlagMax = 3,
            };
        enum tAnimMode {
                kLoop = 0,
                kSingle = 1,
                kSustain = 2,
                kMaxAnimModes = 3,
            };
            eastl::bitset_3_ mFlags;  // 0x8
            unsigned char mType;  // 0xc
            unsigned char mAnimMode;  // 0xd
            unsigned short mDummy1;  // 0xe
            EA::Swarm::cIRenderer::cDrawInfo mDrawInfo;  // 0x10
            float mLifetime;  // 0x30
            eastl::vector_float_eastl__sp_vector_allocator_ mRotationCurve;  // 0x34
            eastl::vector_float_eastl__sp_vector_allocator_ mSizeCurve;  // 0x44
            eastl::vector_float_eastl__sp_vector_allocator_ mAlphaCurve;  // 0x54
            eastl::vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_ mColorCurve;  // 0x64
            eastl::vector_float_eastl__sp_vector_allocator_ mAspectCurve;  // 0x74
            float mAlphaVary;  // 0x84
            float mSizeVary;  // 0x88
            float mRotationVary;  // 0x8c
            float mTextureRepeat;  // 0x90
            rw::math::fpu::Vector2Template_float_0_ mTextureOffset;  // 0x94
            uint64 mEmitColorMapID;  // 0xa0
            cDecalDescription(const EA::Swarm::cDecalDescription *);
            cDecalDescription();
            virtual ~cDecalDescription();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cDecalDescription) == 0xa8, "EA::Swarm::cDecalDescription size mismatch vs pre-release PDB");
    }
}
