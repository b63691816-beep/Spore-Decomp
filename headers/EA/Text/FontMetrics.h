#pragma once
#include "EA/Text/Pitch.h"
// Generated from App1.pdb TPI stream - type_index=0x16702, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        enum Pitch;
    }
}

namespace EA {
    namespace Text {
        class FontMetrics
        {
        public:
            float mfSize;  // 0x0
            EA::Text::Pitch mPitch;  // 0x4
            float mfHAdvanceXMax;  // 0x8
            float mfVAdvanceYMax;  // 0xc
            float mfAscent;  // 0x10
            float mfDescent;  // 0x14
            float mfLeading;  // 0x18
            float mfBaseline;  // 0x1c
            float mfLineHeight;  // 0x20
            float mfXHeight;  // 0x24
            float mfCapsHeight;  // 0x28
            float mfUnderlinePosition;  // 0x2c
            float mfUnderlineThickness;  // 0x30
            float mfLinethroughPosition;  // 0x34
            float mfLinethroughThickness;  // 0x38
            float mfOverlinePosition;  // 0x3c
            float mfOverlineThickness;  // 0x40
            FontMetrics();
        };

        static_assert(sizeof(FontMetrics) == 0x44, "EA::Text::FontMetrics size mismatch vs pre-release PDB");
    }
}
