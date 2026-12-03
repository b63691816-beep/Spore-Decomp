#pragma once
// Generated from App1.pdb TPI stream - type_index=0xd6de, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cDistributeSample;
    }
}

namespace SP {
    class cDistributeSet
    {
    public:
        EA::Swarm::cDistributeSample * mSamples;  // 0x0
        int mNumSamples;  // 0x4
        cDistributeSet();
    };

    static_assert(sizeof(cDistributeSet) == 0x8, "SP::cDistributeSet size mismatch vs pre-release PDB");
}
