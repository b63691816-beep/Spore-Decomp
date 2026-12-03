#pragma once
#include "EA/Text/OTFDeviceTable.h"
// Generated from App1.pdb TPI stream - type_index=0x16859, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFDeviceTable;
    }
}

namespace EA {
    namespace Text {
        class OTFValueRecord
        {
        public:
            int mXPlacement;  // 0x0
            int mYPlacement;  // 0x4
            int mXAdvance;  // 0x8
            int mYAdvance;  // 0xc
            EA::Text::OTFDeviceTable mXPlacementDevice;  // 0x10
            EA::Text::OTFDeviceTable mYPlacementDevice;  // 0x24
            EA::Text::OTFDeviceTable mXAdvanceDevice;  // 0x38
            EA::Text::OTFDeviceTable mYAdvanceDevice;  // 0x4c
        };

        static_assert(sizeof(OTFValueRecord) == 0x60, "EA::Text::OTFValueRecord size mismatch vs pre-release PDB");
    }
}
