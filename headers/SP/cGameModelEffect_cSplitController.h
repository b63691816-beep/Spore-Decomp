#pragma once
namespace EA { namespace Swarm { class cEffectParams; }}
#include "EA/Swarm/cTransform.h"
#include "EA/AutoRefCount_EA__Swarm__cIComponent_.h"
// Extracted from SP::SP::cGameModelEffect (nested class) to break circular include.
// SP/cGameModelEffect.h includes an eastl container of this type before cGameModelEffect is fully parsed.
// The `using cSplitController = SP::cGameModelEffect_cSplitController;` alias in SP/cGameModelEffect.h preserves the original nested-name spelling.
namespace SP {
    class cGameModelEffect_cSplitController
    {
    public:
        cGameModelEffect_cSplitController(const SP::cGameModelEffect_cSplitController *);
        cGameModelEffect_cSplitController(EA::Swarm::cEffectParams *, EA::Swarm::cTransform, EA::Swarm::cIComponent *);
        cGameModelEffect_cSplitController();
        EA::Swarm::cTransform mLocalXform;  // 0x0
        EA::Swarm::cEffectParams * mParams;  // 0x38
        EA::AutoRefCount_EA__Swarm__cIComponent_ mComponent;  // 0x3c
        ~cGameModelEffect_cSplitController();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
