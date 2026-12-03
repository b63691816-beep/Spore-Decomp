#pragma once
#include "SP/cModelInstance_cBinding.h"
namespace rw { namespace platform { namespace sink { class SkeletonSink; } } }
// Extracted from SP::cModelInstance::cSkeletonBinding (nested class) to break circular include.
// See SP/cModelInstance.h for `using cSkeletonBinding = SP::cModelInstance_cSkeletonBinding;`
namespace SP {
    class cModelInstance_cSkeletonBinding : public SP::cModelInstance_cBinding
    {
    public:
        rw::platform::sink::SkeletonSink * mSink;  // 0x8
        cModelInstance_cSkeletonBinding(rw::platform::sink::SkeletonSink *);
    };
}
