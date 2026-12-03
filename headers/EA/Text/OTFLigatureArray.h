#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16879, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFLigatureAttach;
    }
}

namespace EA {
    namespace Text {
        class OTFLigatureArray
        {
        public:
            unsigned short mOffset;  // 0x0
            unsigned short mLigatureAttachCount;  // 0x2
            EA::Text::OTFLigatureAttach * mpLigatureAttachArray;  // 0x4
        };

        static_assert(sizeof(OTFLigatureArray) == 0x8, "EA::Text::OTFLigatureArray size mismatch vs pre-release PDB");
    }
}
