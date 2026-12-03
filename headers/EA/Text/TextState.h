#pragma once
// Generated from App1.pdb TPI stream - type_index=0x43998, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class TextState
        {
        public:
            int mnLevel : 4;  // 0x0
            int mbForcedDirection : 1;  // 0x0
            int mbSwapInhibited : 1;  // 0x0
            int mbDisableNationalDigits : 1;  // 0x0
        };

        static_assert(sizeof(TextState) == 0x4, "EA::Text::TextState size mismatch vs pre-release PDB");
    }
}
