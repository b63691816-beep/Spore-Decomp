#pragma once
// Generated from App1.pdb TPI stream - type_index=0x168e6, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFChainClassRule;
    }
}

namespace EA {
    namespace Text {
        class OTFChainClassSet
        {
        public:
            unsigned short mOffset;  // 0x0
            unsigned short mChainClassRuleCount;  // 0x2
            EA::Text::OTFChainClassRule * mpChainClassRuleArray;  // 0x4
        };

        static_assert(sizeof(OTFChainClassSet) == 0x8, "EA::Text::OTFChainClassSet size mismatch vs pre-release PDB");
    }
}
