#pragma once
#include "EA/Text/OTFValueRecord.h"
// Generated from App1.pdb TPI stream - type_index=0x1684f, size=0xc4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFValueRecord;
    }
}

namespace EA {
    namespace Text {
        class OTFPairValueRecord
        {
        public:
            unsigned short mSecondGlyph;  // 0x0
            EA::Text::OTFValueRecord mValueRecord1;  // 0x4
            EA::Text::OTFValueRecord mValueRecord2;  // 0x64
        };

        static_assert(sizeof(OTFPairValueRecord) == 0xc4, "EA::Text::OTFPairValueRecord size mismatch vs pre-release PDB");
    }
}
