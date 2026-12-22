#pragma once
#include "EA/Text/Effect.h"
#include "EA/Text/Pitch.h"
#include "EA/Text/Smooth.h"
#include "EA/Text/Style.h"
#include "EA/Text/Variant.h"
// Generated from App1.pdb TPI stream - type_index=0x16723, size=0x74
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
        class FontDescription
        {
        public:
            wchar_t mFamily[32];  // 0x0  (was [64] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
            float mfSize;  // 0x40
            EA::Text::Style mStyle;  // 0x44
            float mfWeight;  // 0x48
            float mfStretch;  // 0x4c
            EA::Text::Pitch mPitch;  // 0x50
            EA::Text::Variant mVariant;  // 0x54
            EA::Text::Smooth mSmooth;  // 0x58
            EA::Text::Effect mEffect;  // 0x5c
            float mfEffectX;  // 0x60
            float mfEffectY;  // 0x64
            unsigned int mEffectBaseColor;  // 0x68
            unsigned int mEffectColor;  // 0x6c
            unsigned int mHighLightColor;  // 0x70
            FontDescription();
            bool8 operator==(const EA::Text::FontDescription *);
        };

        static_assert(sizeof(FontDescription) == 0x74, "EA::Text::FontDescription size mismatch vs pre-release PDB");
    }
}
