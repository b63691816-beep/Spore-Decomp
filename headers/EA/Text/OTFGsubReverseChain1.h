#pragma once
// Generated from App1.pdb TPI stream - type_index=0x168ec, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFCoverage;
    }
}

namespace EA {
    namespace Text {
        class OTFGsubReverseChain1
        {
        public:
            unsigned short mBacktrackGlyphCount;  // 0x0
            EA::Text::OTFCoverage * mpBacktrackGlyphArray;  // 0x4
            unsigned short mLookaheadGlyphCount;  // 0x8
            EA::Text::OTFCoverage * mpLookaheadGlyphArray;  // 0xc
            unsigned short mSubstitutionCount;  // 0x10
            unsigned short * mpSubstitutionArray;  // 0x14
        };

        static_assert(sizeof(OTFGsubReverseChain1) == 0x18, "EA::Text::OTFGsubReverseChain1 size mismatch vs pre-release PDB");
    }
}
