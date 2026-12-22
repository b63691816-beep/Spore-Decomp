#pragma once
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "eastl/set_int_eastl__less_int__eastl__allocator_.h"
#include "EA/Swarm/cTransform.h"
// Extracted from SP::cGameModelDescription (nested class) to break circular include.
// SP/cGameModelDescription.h includes an eastl container of this type before cGameModelDescription is fully parsed.
// The `using cSplitController = SP::cGameModelDescription_cSplitController;` alias in SP/cGameModelDescription.h preserves the original nested-name spelling.
namespace SP {
    class cGameModelDescription_cSplitController
    {
    public:
        unsigned char mCommand;  // 0x0
        int mIndex;  // 0x4
        EA::Swarm::cTransform mLocalXform;  // 0x8
        rw::math::fpu::Vector3Template_float_0_ mOrigin;  // 0x40
        eastl::set_int_eastl__less_int__eastl__allocator_ mSplits;  // 0x4c
        cGameModelDescription_cSplitController(const SP::cGameModelDescription_cSplitController *);
        cGameModelDescription_cSplitController();
        ~cGameModelDescription_cSplitController();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
