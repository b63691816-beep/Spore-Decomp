#pragma once
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "EA/Swarm/cDescription.h"
#include "eastl/bitset_2_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5e162, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
// Fix: mAnimationCurves is an opaque byte buffer, not its real
// flattened vector_ wrapper type - circular self-referencing-nested-
// vector, same shape as EA::Swarm::cCollection (see that file's
// vector-header fix notes for the full explanation).

namespace EA {
namespace Swarm {
class cModelDescription : public EA::Swarm::cDescription
        {
        public:
        enum tVersionNumber {
                kVersion = 1,
                kMinVersion = 1,
            };
        enum tFlags {
                kFlagHasColour = 0,
                kFlagHasAlpha = 1,
                kMaxFlags = 2,
            };
        class cAnimationCurve
            {
            public:
                rw::math::fpu::Vector2Template_float_0_ mLengthRange;  // 0x0
                eastl::vector_float_eastl__sp_vector_allocator_ mCurve;  // 0x8
                float mCurveVary;  // 0x18
                float mSpeedScale;  // 0x1c
                char mChannel;  // 0x20
                char mMode;  // 0x21
                cAnimationCurve(const EA::Swarm::cModelDescription::cAnimationCurve *);
                cAnimationCurve();
                ~cAnimationCurve();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
            eastl::bitset_2_ mFlags;  // 0x8
            uint64 mResourceID;  // 0x10
            float mSize;  // 0x18
            rw::math::fpu::Vector3Template_float_0_ mColour;  // 0x1c
            float mAlpha;  // 0x28
            unsigned char mAnimationCurves[0x10];  // 0x2c (opaque: eastl::vector_EA__Swarm__cModelDescription__cAnimationCurve_eastl__sp_vector_allocator_ - see fix note at file top)
            uint64 mMaterialID;  // 0x40
            unsigned char mOverrideSet;  // 0x48
            cModelDescription(const EA::Swarm::cModelDescription *);
            cModelDescription();
            virtual ~cModelDescription();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(cModelDescription) == 0x50, "EA::Swarm::cModelDescription size mismatch vs pre-release PDB");
    }
}
