#pragma once
#include "rw/oldanimation/Controller.h"
// Extracted from SP::cModelInstance::cBinding (nested class) to break circular include.
// See SP/cModelInstance.h for `using cBinding = SP::cModelInstance_cBinding;`
namespace SP {
    class cModelInstance_cBinding
    {
    public:
        rw::oldanimation::Controller * mController;  // 0x0
        bool8 mAnimActive;  // 0x4
        bool8 mOneShot;  // 0x5
        cModelInstance_cBinding();
    };
}
