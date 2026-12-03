#pragma once
#include "EA/Input/DeviceType.h"
// Generated from App1.pdb TPI stream - type_index=0x2111, size=0x8c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        enum DeviceType;
    }
}

namespace EA {
    namespace Input {
        class DeviceInfo
        {
        public:
            static const unsigned int kDeviceDescriptionSize;  // static const/member (value not captured)
            EA::Input::DeviceType mDeviceType;  // 0x0
            int mnSubType;  // 0x4
            unsigned int mnIndex;  // 0x8
            wchar_t mDescription[64];  // 0xc  (was [128] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
        };

        static_assert(sizeof(DeviceInfo) == 0x8c, "EA::Input::DeviceInfo size mismatch vs pre-release PDB");
    }
}
