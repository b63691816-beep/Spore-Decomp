#pragma once
#include "EA/Text/Effect.h"
#include "EA/Text/Pitch.h"
#include "EA/Text/Smooth.h"
#include "EA/Text/Style.h"
#include "EA/Text/Variant.h"
// Generated from App1.pdb TPI stream - type_index=0x2c59, size=0x224
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        enum Effect;
    }
}
namespace EA {
    namespace Text {
        enum Pitch;
    }
}
namespace EA {
    namespace Text {
        enum Smooth;
    }
}
namespace EA {
    namespace Text {
        enum Style;
    }
}
namespace EA {
    namespace Text {
        enum Variant;
    }
}

namespace EA {
    namespace Text {
        class FontStyle
        {
        public:
            wchar_t mFamilyNameArray[256];  // 0x0  (was [64][512] in PDB dump: 2nd dim was bytes; real size 0x200)
            float mfSize;  // 0x200
            EA::Text::Style mStyle;  // 0x204
            float mfWeight;  // 0x208
            EA::Text::Variant mVariant;  // 0x20c
            EA::Text::Pitch mPitch;  // 0x210
            EA::Text::Smooth mSmooth;  // 0x214
            EA::Text::Effect mEffect;  // 0x218
            float mfEffectX;  // 0x21c
            float mfEffectY;  // 0x220
            FontStyle(const EA::Text::FontStyle *);
            FontStyle();
        };

        static_assert(sizeof(FontStyle) == 0x224, "EA::Text::FontStyle size mismatch vs pre-release PDB");
    }
}
