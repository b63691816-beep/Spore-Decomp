#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16853, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFPairValueRecord;
    }
}

namespace EA {
    namespace Text {
        class OTFPairSet
        {
        public:
            unsigned short mOffset;  // 0x0
            unsigned short mPairValueRecordCount;  // 0x2
            EA::Text::OTFPairValueRecord * mpPairValueRecordArray;  // 0x4
        };

        static_assert(sizeof(OTFPairSet) == 0x8, "EA::Text::OTFPairSet size mismatch vs pre-release PDB");
    }
}
