#pragma once
#include "EA/Text/OTFValueRecord.h"
// Generated from App1.pdb TPI stream - type_index=0x1684a, size=0x64
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFValueRecord;
    }
}

namespace EA {
    namespace Text {
        class OTFGposSingle1
        {
        public:
            unsigned short mValueFormat;  // 0x0
            EA::Text::OTFValueRecord mValueRecord;  // 0x4
        };

        static_assert(sizeof(OTFGposSingle1) == 0x64, "EA::Text::OTFGposSingle1 size mismatch vs pre-release PDB");
    }
}
