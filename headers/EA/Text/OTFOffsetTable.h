#pragma once
#include "EA/Text/OTFFixedPoint.h"
// Generated from App1.pdb TPI stream - type_index=0x167ea, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFFixedPoint;
    }
}

namespace EA {
    namespace Text {
        class OTFOffsetTable
        {
        public:
            EA::Text::OTFFixedPoint mSfntVersion;  // 0x0
            unsigned short mTableCount;  // 0x4
            unsigned short mSearchRange;  // 0x6
            unsigned short mEnterSelector;  // 0x8
            unsigned short mRangeShift;  // 0xa
        };

        static_assert(sizeof(OTFOffsetTable) == 0xc, "EA::Text::OTFOffsetTable size mismatch vs pre-release PDB");
    }
}
