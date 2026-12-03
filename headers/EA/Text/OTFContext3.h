#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1677d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFCoverage;
    }
}
namespace EA {
    namespace Text {
        class OTFLookupRecord;
    }
}

namespace EA {
    namespace Text {
        class OTFContext3
        {
        public:
            unsigned short mGlyphCount;  // 0x0
            EA::Text::OTFCoverage * mpGlyphArray;  // 0x4
            unsigned short mLookupRecordCount;  // 0x8
            EA::Text::OTFLookupRecord * mpLookupRecordArray;  // 0xc
        };

        static_assert(sizeof(OTFContext3) == 0x10, "EA::Text::OTFContext3 size mismatch vs pre-release PDB");
    }
}
