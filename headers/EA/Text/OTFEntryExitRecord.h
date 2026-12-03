#pragma once
#include "EA/Text/OTFAnchor.h"
// Generated from App1.pdb TPI stream - type_index=0x16866, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFAnchor;
    }
}

namespace EA {
    namespace Text {
        class OTFEntryExitRecord
        {
        public:
            EA::Text::OTFAnchor mEntryAnchor;  // 0x0
            EA::Text::OTFAnchor mExitAnchor;  // 0x20
        };

        static_assert(sizeof(OTFEntryExitRecord) == 0x40, "EA::Text::OTFEntryExitRecord size mismatch vs pre-release PDB");
    }
}
