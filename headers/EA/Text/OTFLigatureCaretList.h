#pragma once
#include "EA/Text/OTFCoverage.h"
// Generated from App1.pdb TPI stream - type_index=0x1680a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFCoverage;
    }
}
namespace EA {
    namespace Text {
        class OTFLigatureGlyph;
    }
}

namespace EA {
    namespace Text {
        class OTFLigatureCaretList
        {
        public:
            EA::Text::OTFCoverage mCoverage;  // 0x0
            unsigned short mLigatureGlyphCount;  // 0x8
            EA::Text::OTFLigatureGlyph * mpLigatureGlyphArray;  // 0xc
        };

        static_assert(sizeof(OTFLigatureCaretList) == 0x10, "EA::Text::OTFLigatureCaretList size mismatch vs pre-release PDB");
    }
}
