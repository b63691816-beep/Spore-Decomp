#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16884, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFDeviceTable
        {
        public:
            unsigned short mOffset;  // 0x0
            unsigned int mStartSize;  // 0x4
            unsigned int mEndSize;  // 0x8
            unsigned int mDeltaFormat;  // 0xc
            char * mpDeltaValueArray;  // 0x10
        };

        static_assert(sizeof(OTFDeviceTable) == 0x14, "EA::Text::OTFDeviceTable size mismatch vs pre-release PDB");
    }
}
