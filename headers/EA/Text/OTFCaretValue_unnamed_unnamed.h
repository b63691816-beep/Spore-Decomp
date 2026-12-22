#pragma once
#include "EA/Text/OTFDeviceTable.h"
// Восстановлено из EA/Text/OTFCaretValue/__unnamed/__unnamed.h -
// namespace/class name collision fix (safe flat name).

namespace EA {
    namespace Text {
        class OTFDeviceTable;
    }
}

namespace EA {
    namespace Text {
        union OTFCaretValue_unnamed_unnamed
        {
        public:
            short mCoordinate;  // 0x0
            EA::Text::OTFDeviceTable mDeviceTable;  // 0x0
        };

        static_assert(sizeof(OTFCaretValue_unnamed_unnamed) == 0x14, "EA::Text::OTFCaretValue::__unnamed::__unnamed size mismatch vs pre-release PDB");
    }
}
