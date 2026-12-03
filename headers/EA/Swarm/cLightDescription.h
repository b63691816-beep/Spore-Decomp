#pragma once
#include "EA/Swarm/cDescription.h"
#include "eastl/bitset_2_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c327, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cLightDescription : public EA::Swarm::cDescription
        {
        public:
        enum tVersionNumber {
                kVersion = 1,
                kMinVersion = 1,
            };
        enum tLightTypes {
                kAmbient = 0,
                kDirectional = 1,
                kPoint = 2,
                kSpot = 3,
                kArea = 4,
                kMaxLightTypes = 5,
            };
        enum tFlags {
                kFlagHasColour = 0,
                kFlagHasAlpha = 1,
                kMaxFlags = 2,
            };
            eastl::bitset_2_ mFlags;  // 0x8
            EA::Swarm::cLightDescription::tLightTypes mLightType;  // 0xc
            eastl::vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_ mColorCurve;  // 0x10
            eastl::vector_float_eastl__sp_vector_allocator_ mStrengthCurve;  // 0x20
            eastl::vector_float_eastl__sp_vector_allocator_ mSizeCurve;  // 0x30
            float mPenumbra;  // 0x40
            cLightDescription(const EA::Swarm::cLightDescription *);
            cLightDescription();
            virtual ~cLightDescription();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cLightDescription) == 0x44, "EA::Swarm::cLightDescription size mismatch vs pre-release PDB");
    }
}
