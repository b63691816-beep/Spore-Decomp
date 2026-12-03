#pragma once
#include "EA/Text/OTFAnchorArray.h"
#include "EA/Text/OTFCoverage.h"
#include "EA/Text/OTFMarkArray.h"
// Generated from App1.pdb TPI stream - type_index=0x1686e, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFAnchorArray;
    }
}
namespace EA {
    namespace Text {
        class OTFCoverage;
    }
}
namespace EA {
    namespace Text {
        class OTFMarkArray;
    }
}

namespace EA {
    namespace Text {
        class OTFGposMarkBase1
        {
        public:
            EA::Text::OTFCoverage mBaseCoverage;  // 0x0
            unsigned short mClassCount;  // 0x8
            EA::Text::OTFMarkArray mMarkArray;  // 0xc
            EA::Text::OTFAnchorArray mBaseArray;  // 0x14
        };

        static_assert(sizeof(OTFGposMarkBase1) == 0x1c, "EA::Text::OTFGposMarkBase1 size mismatch vs pre-release PDB");
    }
}
