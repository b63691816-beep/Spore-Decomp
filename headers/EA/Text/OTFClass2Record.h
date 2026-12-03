#pragma once
#include "EA/Text/OTFValueRecord.h"
// Generated from App1.pdb TPI stream - type_index=0x1685b, size=0xc0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFValueRecord;
    }
}

namespace EA {
    namespace Text {
        class OTFClass2Record
        {
        public:
            EA::Text::OTFValueRecord mValueRecord1;  // 0x0
            EA::Text::OTFValueRecord mValueRecord2;  // 0x60
        };

        static_assert(sizeof(OTFClass2Record) == 0xc0, "EA::Text::OTFClass2Record size mismatch vs pre-release PDB");
    }
}
