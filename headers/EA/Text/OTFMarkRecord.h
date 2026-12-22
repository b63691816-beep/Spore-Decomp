#pragma once
#include "EA/Text/OTFAnchor.h"
// Generated from App1.pdb TPI stream - type_index=0x1687e, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFAnchor;
    }
}

namespace EA {
    namespace Text {
        class OTFMarkRecord
        {
        public:
            unsigned short mClass;  // 0x0
            EA::Text::OTFAnchor mMarkAnchor;  // 0x4
        };

        static_assert(sizeof(OTFMarkRecord) == 0x24, "EA::Text::OTFMarkRecord size mismatch vs pre-release PDB");
    }
}
