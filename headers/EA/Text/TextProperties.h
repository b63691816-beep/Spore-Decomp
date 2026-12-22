#pragma once
// Generated from App1.pdb TPI stream - type_index=0x43992, size=0x2
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class TextProperties
        {
        public:
            bool8 mbNumericChars : 1;  // 0x0
            bool8 mbControlChars : 1;  // 0x0
            bool8 mbAmbiguousChars : 1;  // 0x0
            bool8 mbPrivateChars : 1;  // 0x0
            bool8 mbComplex : 1;  // 0x0
            bool8 mbLTRChars : 1;  // 0x0
            bool8 mbRTLChars : 1;  // 0x0
            bool8 mbNeutralChars : 1;  // 0x0
            bool8 mbClusters : 1;  // 0x1
            TextProperties();
        };

        static_assert(sizeof(TextProperties) == 0x2, "EA::Text::TextProperties size mismatch vs pre-release PDB");
    }
}
