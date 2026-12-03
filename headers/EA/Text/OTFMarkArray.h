#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16882, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFMarkRecord;
    }
}

namespace EA {
    namespace Text {
        class OTFMarkArray
        {
        public:
            unsigned short mOffset;  // 0x0
            unsigned short mMarkRecordCount;  // 0x2
            EA::Text::OTFMarkRecord * mpMarkRecordArray;  // 0x4
        };

        static_assert(sizeof(OTFMarkArray) == 0x8, "EA::Text::OTFMarkArray size mismatch vs pre-release PDB");
    }
}
