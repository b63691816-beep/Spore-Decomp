#pragma once
// Generated from App1.pdb TPI stream - type_index=0x168ce, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFLigatureSet;
    }
}

namespace EA {
    namespace Text {
        class OTFGsubLigature1
        {
        public:
            unsigned short mLigatureSetCount;  // 0x0
            EA::Text::OTFLigatureSet * mpLigatureSetArray;  // 0x4
        };

        static_assert(sizeof(OTFGsubLigature1) == 0x8, "EA::Text::OTFGsubLigature1 size mismatch vs pre-release PDB");
    }
}
