#pragma once
// Generated from App1.pdb TPI stream - type_index=0x168d6, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFLookupRecord;
    }
}

namespace EA {
    namespace Text {
        class OTFClassRule
        {
        public:
            unsigned short mOffset;  // 0x0
            unsigned short mGlyphCount;  // 0x2
            unsigned short * mpClassArray;  // 0x4
            unsigned short mSubstCount;  // 0x8
            EA::Text::OTFLookupRecord * mpLookupRecordArray;  // 0xc
        };

        static_assert(sizeof(OTFClassRule) == 0x10, "EA::Text::OTFClassRule size mismatch vs pre-release PDB");
    }
}
