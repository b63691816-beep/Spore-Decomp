#pragma once
#include "EA/Text/OTFDeviceTable.h"
// Восстановлено из EA/Text/OTFAnchor/__unnamed/__unnamed.h -
// namespace/class name collision fix (safe flat name).

namespace EA {
    namespace Text {
        class OTFDeviceTable;
    }
}

namespace EA {
    namespace Text {
        union OTFAnchor_unnamed_unnamed
        {
        public:
            EA::Text::OTFDeviceTable mXDeviceTable;  // 0x0
            EA::Text::OTFDeviceTable mYDeviceTable;  // 0x0
        };

        static_assert(sizeof(OTFAnchor_unnamed_unnamed) == 0x14, "EA::Text::OTFAnchor::__unnamed::__unnamed size mismatch vs pre-release PDB");
    }
}
