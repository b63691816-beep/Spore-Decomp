#pragma once
#include "EA/Text/OTFAnchorArray.h"
#include "EA/Text/OTFCoverage.h"
#include "EA/Text/OTFMarkArray.h"
// Generated from App1.pdb TPI stream - type_index=0x16893, size=0x1c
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
        class OTFGposMarkMark1
        {
        public:
            EA::Text::OTFCoverage mMark2Coverage;  // 0x0
            unsigned short mClassCount;  // 0x8
            EA::Text::OTFMarkArray mMark1Array;  // 0xc
            EA::Text::OTFAnchorArray mMark2Array;  // 0x14
        };

        static_assert(sizeof(OTFGposMarkMark1) == 0x1c, "EA::Text::OTFGposMarkMark1 size mismatch vs pre-release PDB");
    }
}
