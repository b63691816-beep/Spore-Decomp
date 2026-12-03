#pragma once
// Generated from App1.pdb TPI stream - type_index=0x168ca, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFLigature;
    }
}

namespace EA {
    namespace Text {
        class OTFLigatureSet
        {
        public:
            unsigned short mOffset;  // 0x0
            unsigned short mLigatureCount;  // 0x2
            EA::Text::OTFLigature * mpLigatureArray;  // 0x4
        };

        static_assert(sizeof(OTFLigatureSet) == 0x8, "EA::Text::OTFLigatureSet size mismatch vs pre-release PDB");
    }
}
