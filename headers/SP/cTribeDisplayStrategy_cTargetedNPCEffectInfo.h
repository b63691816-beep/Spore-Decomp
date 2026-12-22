#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
// Extracted from SP::SP::cTribeDisplayStrategy (nested class) to break circular include.
// SP/cTribeDisplayStrategy.h includes an eastl container of this type before cTribeDisplayStrategy is fully parsed.
// The `using cTargetedNPCEffectInfo = SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo;` alias in SP/cTribeDisplayStrategy.h preserves the original nested-name spelling.
namespace SP {
    class cTribeDisplayStrategy_cTargetedNPCEffectInfo
    {
    public:
        cTribeDisplayStrategy_cTargetedNPCEffectInfo(const SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo *);
        cTribeDisplayStrategy_cTargetedNPCEffectInfo();
        ~cTribeDisplayStrategy_cTargetedNPCEffectInfo();
        unsigned int effectID;  // 0x0
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ pEffect;  // 0x4
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
