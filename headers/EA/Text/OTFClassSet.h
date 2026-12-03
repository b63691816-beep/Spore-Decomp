#pragma once
// Generated from App1.pdb TPI stream - type_index=0x168da, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFClassRule;
    }
}

namespace EA {
    namespace Text {
        class OTFClassSet
        {
        public:
            unsigned short mOffset;  // 0x0
            unsigned short mClassRuleCount;  // 0x2
            EA::Text::OTFClassRule * mpClassRuleArray;  // 0x4
        };

        static_assert(sizeof(OTFClassSet) == 0x8, "EA::Text::OTFClassSet size mismatch vs pre-release PDB");
    }
}
