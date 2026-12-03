#pragma once
// Generated from App1.pdb TPI stream - type_index=0x168be, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFSequence;
    }
}

namespace EA {
    namespace Text {
        class OTFGsubMultiple1
        {
        public:
            unsigned short mSequenceCount;  // 0x0
            EA::Text::OTFSequence * mpSequenceArray;  // 0x4
        };

        static_assert(sizeof(OTFGsubMultiple1) == 0x8, "EA::Text::OTFGsubMultiple1 size mismatch vs pre-release PDB");
    }
}
