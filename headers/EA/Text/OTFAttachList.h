#pragma once
#include "EA/Text/OTFCoverage.h"
// Generated from App1.pdb TPI stream - type_index=0x167f7, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFAttachPoint;
    }
}
namespace EA {
    namespace Text {
        class OTFCoverage;
    }
}

namespace EA {
    namespace Text {
        class OTFAttachList
        {
        public:
            unsigned short mCoverageOffset;  // 0x0
            EA::Text::OTFCoverage mCoverage;  // 0x4
            unsigned short mGlyphCount;  // 0xc
            EA::Text::OTFAttachPoint * mpAttachPointArray;  // 0x10
        };

        static_assert(sizeof(OTFAttachList) == 0x14, "EA::Text::OTFAttachList size mismatch vs pre-release PDB");
    }
}
