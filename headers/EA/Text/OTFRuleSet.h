#pragma once
// Generated from App1.pdb TPI stream - type_index=0x168d4, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFRule;
    }
}

namespace EA {
    namespace Text {
        class OTFRuleSet
        {
        public:
            unsigned short mOffset;  // 0x0
            unsigned int mRuleCount;  // 0x4
            EA::Text::OTFRule * mpRuleArray;  // 0x8
        };

        static_assert(sizeof(OTFRuleSet) == 0xc, "EA::Text::OTFRuleSet size mismatch vs pre-release PDB");
    }
}
