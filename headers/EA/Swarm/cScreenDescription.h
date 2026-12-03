#pragma once
#include "EA/Swarm/cFilterChainDesc.h"
#include "EA/Swarm/cDescription.h"
#include "eastl/bitset_3_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5e562, size=0xb8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cFilterChainDesc;
    }
}

namespace EA {
    namespace Swarm {
        class cScreenDescription : public EA::Swarm::cDescription
        {
        public:
        enum tVersionNumber {
                kVersion = 1,
                kMinVersion = 1,
            };
        enum tFlags {
                kFlagLoop = 0,
                kFlagSustain = 1,
                kFlagFalloff3D = 2,
                kFlagMax = 3,
            };
            unsigned char mMode;  // 0x8
            eastl::bitset_3_ mFlags;  // 0xc
            eastl::vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_ mColorCurve;  // 0x10
            eastl::vector_float_eastl__sp_vector_allocator_ mStrengthCurve;  // 0x20
            eastl::vector_float_eastl__sp_vector_allocator_ mDistanceCurve;  // 0x30
            float mLifetime;  // 0x40
            float mDelay;  // 0x44
            float mFalloff;  // 0x48
            float mDistanceBase;  // 0x4c
            uint64 mTextureID;  // 0x50
            EA::Swarm::cFilterChainDesc mFilterChain;  // 0x58
            cScreenDescription(const EA::Swarm::cScreenDescription *);
            cScreenDescription();
            virtual ~cScreenDescription();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cScreenDescription) == 0xb8, "EA::Swarm::cScreenDescription size mismatch vs pre-release PDB");
    }
}
