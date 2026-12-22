#pragma once
namespace EA { namespace Text { class OTFRangeRecord; }}
// Generated from App1.pdb TPI stream - type_index=0x1682e, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFCoverage
        {
        public:
        union __unnamed
            {
            public:
                unsigned short * mpGlyphIdArray;  // 0x0
                EA::Text::OTFRangeRecord * mpRangeRecordArray;  // 0x0
            };
            unsigned short mCoverageFormat;  // 0x0
            unsigned short mCount;  // 0x2
            EA::Text::OTFCoverage::__unnamed mTable;  // 0x4
            int GetCoverageIndex(unsigned short);
        };

        static_assert(sizeof(OTFCoverage) == 0x8, "EA::Text::OTFCoverage size mismatch vs pre-release PDB");
    }
}
