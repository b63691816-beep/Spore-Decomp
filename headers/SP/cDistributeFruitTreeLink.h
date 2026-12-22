#pragma once
#include "EA/AutoRefCount_EA__Swarm__cDistributeEffect_.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
// Generated from App1.pdb TPI stream - type_index=0x1a62c, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cDistributeSample;
    }
}

namespace SP {
    class cDistributeFruitTreeLink
    {
    public:
        unsigned int mSampleSize;  // 0x0
        uint64 mTreeDistributeKey;  // 0x8
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mFruitDistributeParentEffect;  // 0x10
        EA::AutoRefCount_EA__Swarm__cDistributeEffect_ mDistributeEffect;  // 0x14
        EA::Swarm::cDistributeSample * mDistributeSamples;  // 0x18
        cDistributeFruitTreeLink(const SP::cDistributeFruitTreeLink *);
        cDistributeFruitTreeLink();
        ~cDistributeFruitTreeLink();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDistributeFruitTreeLink) == 0x20, "SP::cDistributeFruitTreeLink size mismatch vs pre-release PDB");
}
