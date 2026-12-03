#pragma once
// Generated from App1.pdb TPI stream - type_index=0x168e0, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFChainRule;
    }
}

namespace EA {
    namespace Text {
        class OTFChainRuleSet
        {
        public:
            unsigned short mOffset;  // 0x0
            unsigned short mChainRuleCount;  // 0x2
            EA::Text::OTFChainRule * mpChainRuleArray;  // 0x4
        };

        static_assert(sizeof(OTFChainRuleSet) == 0x8, "EA::Text::OTFChainRuleSet size mismatch vs pre-release PDB");
    }
}
