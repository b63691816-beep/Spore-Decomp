#pragma once
#include "EA/Text/OTFCaretValue_unnamed_unnamed.h"
// Generated from App1.pdb TPI stream - type_index=0x16802, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFCaretValue
        {
        public:
        union __unnamed
            {
            public:
                EA::Text::OTFCaretValue_unnamed_unnamed mFormat1;  // 0x0
                EA::Text::OTFCaretValue_unnamed_unnamed mFormat2;  // 0x0
                EA::Text::OTFCaretValue_unnamed_unnamed mFormat3;  // 0x0
            };
            unsigned short mOffset;  // 0x0
            unsigned short mCaretValueFormat;  // 0x2
            EA::Text::OTFCaretValue::__unnamed mFormat;  // 0x4
        };

        static_assert(sizeof(OTFCaretValue) == 0x18, "EA::Text::OTFCaretValue size mismatch vs pre-release PDB");
    }
}
