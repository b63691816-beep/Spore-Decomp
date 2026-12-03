#pragma once
// Generated from App1.pdb TPI stream - type_index=0x168c6, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFLigature
        {
        public:
            unsigned short mOffset;  // 0x0
            unsigned short mGlyph;  // 0x2
            unsigned short mComponentCount;  // 0x4
            unsigned short * mpComponentArray;  // 0x8
        };

        static_assert(sizeof(OTFLigature) == 0xc, "EA::Text::OTFLigature size mismatch vs pre-release PDB");
    }
}
