#pragma once
// Generated from App1.pdb TPI stream - type_index=0x51ad8, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class CharCategoryInfo
        {
        public:
            unsigned short mCode;  // 0x0
            unsigned char mCharClass0;  // 0x2
            unsigned char mCharClass1;  // 0x3
            unsigned char * mpBitMask;  // 0x4
        };

        static_assert(sizeof(CharCategoryInfo) == 0x8, "EA::Text::CharCategoryInfo size mismatch vs pre-release PDB");
    }
}
