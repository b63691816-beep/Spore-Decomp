#pragma once
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
// Extracted from SP::cGameModelDescription (nested class) to break circular include.
// SP/cGameModelDescription.h includes an eastl container of this type before cGameModelDescription is fully parsed.
// The `using cAnimationCurve = SP::cGameModelDescription_cAnimationCurve;` alias in SP/cGameModelDescription.h preserves the original nested-name spelling.
namespace SP {
    class cGameModelDescription_cAnimationCurve
    {
    public:
        rw::math::fpu::Vector2Template_float_0_ mLengthRange;  // 0x0
        eastl::vector_float_eastl__sp_vector_allocator_ mCurve;  // 0x8
        float mCurveVary;  // 0x18
        float mSpeedScale;  // 0x1c
        unsigned int mChannelID;  // 0x20
        char mMode;  // 0x24
        cGameModelDescription_cAnimationCurve(const SP::cGameModelDescription_cAnimationCurve *);
        cGameModelDescription_cAnimationCurve();
        ~cGameModelDescription_cAnimationCurve();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
