#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16787, size=0x20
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
        class OTFChainContext3
        {
        public:
            unsigned short mBacktrackGlyphCount;  // 0x0
            EA::Text::OTFCoverage * mpBacktrackGlyphArray;  // 0x4
            unsigned short mInputGlyphCount;  // 0x8
            EA::Text::OTFCoverage * mpInputGlyphArray;  // 0xc
            unsigned short mLookaheadGlyphCount;  // 0x10
            EA::Text::OTFCoverage * mpLookAheadGlyphArray;  // 0x14
            unsigned short mLookupRecordCount;  // 0x18
            EA::Text::OTFLookupRecord * mpLookupRecordArray;  // 0x1c
        };

        static_assert(sizeof(OTFChainContext3) == 0x20, "EA::Text::OTFChainContext3 size mismatch vs pre-release PDB");
    }
}
