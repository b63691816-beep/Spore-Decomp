#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16806, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFCaretValue;
    }
}

namespace EA {
    namespace Text {
        class OTFLigatureGlyph
        {
        public:
            unsigned short mOffset;  // 0x0
            unsigned short mCaretValueCount;  // 0x2
            EA::Text::OTFCaretValue * mpCaretValueArray;  // 0x4
        };

        static_assert(sizeof(OTFLigatureGlyph) == 0x8, "EA::Text::OTFLigatureGlyph size mismatch vs pre-release PDB");
    }
}
