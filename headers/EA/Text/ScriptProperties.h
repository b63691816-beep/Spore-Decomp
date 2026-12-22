#pragma once
#include "EA/Text/Script.h"
// Generated from App1.pdb TPI stream - type_index=0x510d1, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class ScriptProperties
        {
        public:
            EA::Text::Script mScript : 7;  // 0x0
            bool8 mbNumericChars : 1;  // 0x4
            bool8 mbControlChars : 1;  // 0x4
            bool8 mbAmbiguousChars : 1;  // 0x4
            bool8 mbPrivateChars : 1;  // 0x4
            bool8 mbComplex : 1;  // 0x4
            bool8 mbRTL : 1;  // 0x4
            bool8 mbVertical : 1;  // 0x4
            bool8 mbWordBreak : 1;  // 0x4
            bool8 mbClusterCaret : 1;  // 0x5
            bool8 mbCharacterJustify : 1;  // 0x5
            bool8 mbUsesInvalidGlyph : 1;  // 0x5
            bool8 mbGrowableClusters : 1;  // 0x5
            bool8 mbRejectInvalid : 1;  // 0x5
        };

        static_assert(sizeof(ScriptProperties) == 0x8, "EA::Text::ScriptProperties size mismatch vs pre-release PDB");
    }
}
