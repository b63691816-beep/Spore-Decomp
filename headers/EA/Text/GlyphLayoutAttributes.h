#pragma once
#include "EA/Text/GlyphJustificationClass.h"
// Generated from App1.pdb TPI stream - type_index=0x439a2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class GlyphLayoutAttributes
        {
        public:
            EA::Text::GlyphJustificationClass mGJC : 4;  // 0x0
            unsigned int mClusterPosition : 3;  // 0x0
            unsigned int mClusterSize : 3;  // 0x0
            unsigned int mbDiacritic : 1;  // 0x0
            unsigned int mbInvisible : 1;  // 0x0
            unsigned int mbZeroWidth : 1;  // 0x0
        };

        static_assert(sizeof(GlyphLayoutAttributes) == 0x4, "EA::Text::GlyphLayoutAttributes size mismatch vs pre-release PDB");
    }
}
