#pragma once
// Generated from App1.pdb TPI stream - type_index=0x168d0, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFLookupRecord;
    }
}

namespace EA {
    namespace Text {
        class OTFRule
        {
        public:
            unsigned short mOffset;  // 0x0
            unsigned int mGlyphCount;  // 0x4
            unsigned short * mpGlyphIdArray;  // 0x8
            unsigned int mLookupRecordCount;  // 0xc
            EA::Text::OTFLookupRecord * mpLookupRecord;  // 0x10
        };

        static_assert(sizeof(OTFRule) == 0x14, "EA::Text::OTFRule size mismatch vs pre-release PDB");
    }
}
