#pragma once
#include "SP/cModelInstance_cBinding.h"
class cMorphSink;
// Extracted from SP::cModelInstance::cMorphBinding (nested class) to break circular include.
// See SP/cModelInstance.h for `using cMorphBinding = SP::cModelInstance_cMorphBinding;`
namespace SP {
    class cModelInstance_cMorphBinding : public SP::cModelInstance_cBinding
    {
    public:
        cMorphSink * mSink;  // 0x8
        cModelInstance_cMorphBinding(cMorphSink *);
    };
}
