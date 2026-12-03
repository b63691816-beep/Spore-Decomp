#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16857, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFPairSet;
    }
}

namespace EA {
    namespace Text {
        class OTFGposPair1
        {
        public:
            unsigned short mValueFormat1;  // 0x0
            unsigned short mValueFormat2;  // 0x2
            unsigned short mPairSetCount;  // 0x4
            EA::Text::OTFPairSet * mpPairSetArray;  // 0x8
        };

        static_assert(sizeof(OTFGposPair1) == 0xc, "EA::Text::OTFGposPair1 size mismatch vs pre-release PDB");
    }
}
