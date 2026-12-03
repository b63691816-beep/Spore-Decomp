#pragma once
// Generated from App1.pdb TPI stream - type_index=0x17348, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class Font;
    }
}

namespace EA {
    namespace Text {
        class GlyphLayoutInfo
        {
        public:
            union { // overlapping PDB members (flattened union)
                EA::Text::Font * mpFont;  // 0x0
                void * mpObject;  // 0x0
            };
            float mfPenX;  // 0x4
            float mfPenY;  // 0x8
            float mfAdvance;  // 0xc
            float mfX1;  // 0x10
            float mfY1;  // 0x14
            float mfX2;  // 0x18
            float mfY2;  // 0x1c
        };

        static_assert(sizeof(GlyphLayoutInfo) == 0x20, "EA::Text::GlyphLayoutInfo size mismatch vs pre-release PDB");
    }
}
