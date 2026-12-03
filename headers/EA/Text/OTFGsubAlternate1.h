#pragma once
// Generated from App1.pdb TPI stream - type_index=0x168c4, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFAlternateSet;
    }
}

namespace EA {
    namespace Text {
        class OTFGsubAlternate1
        {
        public:
            unsigned short mAlternateSetCount;  // 0x0
            EA::Text::OTFAlternateSet * mpAlternateSetArray;  // 0x4
        };

        static_assert(sizeof(OTFGsubAlternate1) == 0x8, "EA::Text::OTFGsubAlternate1 size mismatch vs pre-release PDB");
    }
}
