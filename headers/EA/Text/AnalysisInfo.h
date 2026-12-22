#pragma once
#include "EA/Text/Script.h"
#include "EA/Text/BidiClass.h"
// Generated from App1.pdb TPI stream - type_index=0x16e0f, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class Font;
    }
}
namespace EA {
    namespace Text {
        class TextStyle;
    }
}

namespace EA {
    namespace Text {
        class AnalysisInfo
        {
        public:
            const EA::Text::TextStyle * mpTextStyle;  // 0x0
            EA::Text::Font * mpFont;  // 0x4
            EA::Text::Script mScript : 7;  // 0x8
            EA::Text::BidiClass mBidiClass : 5;  // 0x8
            int mnBidiLevel : 4;  // 0x8
            int mbJoinBefore : 1;  // 0x8
            int mbJoinAfter : 1;  // 0x8
        };

        static_assert(sizeof(AnalysisInfo) == 0xc, "EA::Text::AnalysisInfo size mismatch vs pre-release PDB");
    }
}
