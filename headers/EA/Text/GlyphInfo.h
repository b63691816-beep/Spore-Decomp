#pragma once
#include "EA/Text/GlyphJustificationClass.h"
// Generated from App1.pdb TPI stream - type_index=0x16e36, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class GlyphInfo
        {
        public:
            EA::Text::GlyphJustificationClass mGJC : 4;  // 0x0
            unsigned int mbGlyphIsObject : 1;  // 0x0
            unsigned int mClusterPosition : 3;  // 0x0
            unsigned int mClusterSize : 3;  // 0x0
            unsigned int mClusterBreakable : 1;  // 0x0
            unsigned int mCharCount : 2;  // 0x0
            unsigned int mDirection : 1;  // 0x0
            unsigned char mScriptFlags;  // 0x4
            unsigned char mOpenTypeLookupFlags;  // 0x5
        };

        static_assert(sizeof(GlyphInfo) == 0x8, "EA::Text::GlyphInfo size mismatch vs pre-release PDB");
    }
}
