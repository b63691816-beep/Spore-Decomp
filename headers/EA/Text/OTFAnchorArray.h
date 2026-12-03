#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16891, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFAnchorRecord;
    }
}

namespace EA {
    namespace Text {
        class OTFAnchorArray
        {
        public:
            unsigned short mOffset;  // 0x0
            unsigned short mAnchorRecordCount;  // 0x2
            EA::Text::OTFAnchorRecord * mpAnchorRecordArray;  // 0x4
        };

        static_assert(sizeof(OTFAnchorArray) == 0x8, "EA::Text::OTFAnchorArray size mismatch vs pre-release PDB");
    }
}
