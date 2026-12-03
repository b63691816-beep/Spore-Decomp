#pragma once
// Generated from App1.pdb TPI stream - type_index=0x168dc, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFLookupRecord;
    }
}

namespace EA {
    namespace Text {
        class OTFChainRule
        {
        public:
            unsigned short mOffset;  // 0x0
            unsigned short mBacktrackGlyphCount;  // 0x2
            unsigned short * mpBacktrackGlyphArray;  // 0x4
            unsigned short mInputGlyphCount;  // 0x8
            unsigned short * mpInputGlyphArray;  // 0xc
            unsigned short mLookaheadGlyphCount;  // 0x10
            unsigned short * mpLookaheadGlyphArray;  // 0x14
            unsigned short mLookupRecordCount;  // 0x18
            EA::Text::OTFLookupRecord * mpLookupRecordArray;  // 0x1c
        };

        static_assert(sizeof(OTFChainRule) == 0x20, "EA::Text::OTFChainRule size mismatch vs pre-release PDB");
    }
}
