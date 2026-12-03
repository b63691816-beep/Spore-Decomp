#pragma once
#include "EA/Text/OTFCoverage.h"
#include "EA/Text/OTFLigatureArray.h"
#include "EA/Text/OTFMarkArray.h"
// Generated from App1.pdb TPI stream - type_index=0x1687c, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFCoverage;
    }
}
namespace EA {
    namespace Text {
        class OTFLigatureArray;
    }
}
namespace EA {
    namespace Text {
        class OTFMarkArray;
    }
}

namespace EA {
    namespace Text {
        class OTFGposMarkLig1
        {
        public:
            EA::Text::OTFCoverage mLigatureCoverage;  // 0x0
            unsigned short mClassCount;  // 0x8
            EA::Text::OTFMarkArray mMarkArray;  // 0xc
            EA::Text::OTFLigatureArray mLigatureArray;  // 0x14
        };

        static_assert(sizeof(OTFGposMarkLig1) == 0x1c, "EA::Text::OTFGposMarkLig1 size mismatch vs pre-release PDB");
    }
}
