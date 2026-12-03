#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16772, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFRuleSet;
    }
}

namespace EA {
    namespace Text {
        class OTFContext1
        {
        public:
            unsigned short mRuleSetCount;  // 0x0
            EA::Text::OTFRuleSet * mpRuleSetArray;  // 0x4
        };

        static_assert(sizeof(OTFContext1) == 0x8, "EA::Text::OTFContext1 size mismatch vs pre-release PDB");
    }
}
