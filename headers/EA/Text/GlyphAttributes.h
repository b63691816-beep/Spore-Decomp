#pragma once
#include "EA/Text/GlyphJustificationClass.h"
#include "EA/Text/GlyphLayoutAttributes.h"
// Generated from App1.pdb TPI stream - type_index=0x439a5, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class Font;
    }
}
namespace EA {
    namespace Text {
        class GlyphLayoutAttributes;
    }
}

namespace EA {
    namespace Text {
        class GlyphAttributes
        {
        public:
            EA::Text::Font * mpFont;  // 0x0
            float mfPenX;  // 0x4
            float mfPenY;  // 0x8
            float mfX1;  // 0xc
            float mfY1;  // 0x10
            float mfX2;  // 0x14
            float mfY2;  // 0x18
            float mfAdvance;  // 0x1c
            EA::Text::GlyphLayoutAttributes mGLA;  // 0x20
            unsigned short mGlyphId;  // 0x24
        };

        static_assert(sizeof(GlyphAttributes) == 0x28, "EA::Text::GlyphAttributes size mismatch vs pre-release PDB");
    }
}
