#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16781, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFChainRuleSet;
    }
}

namespace EA {
    namespace Text {
        class OTFChainContext1
        {
        public:
            unsigned short mChainRuleSetCount;  // 0x0
            EA::Text::OTFChainRuleSet * mpChainRuleSetArray;  // 0x4
        };

        static_assert(sizeof(OTFChainContext1) == 0x8, "EA::Text::OTFChainContext1 size mismatch vs pre-release PDB");
    }
}
