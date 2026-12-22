#pragma once
#include "EA/Text/DigitSubstitution.h"
#include "EA/Text/Direction.h"
#include "EA/Text/EmphasisPosition.h"
#include "EA/Text/EmphasisStyle.h"
#include "EA/Text/HAlignment.h"
#include "EA/Text/Justify.h"
#include "EA/Text/Orientation.h"
#include "EA/Text/PasswordMode.h"
#include "EA/Text/TextOverflow.h"
#include "EA/Text/TextWrap.h"
#include "EA/Text/VAlignment.h"
#include "EA/Text/FontStyle.h"
// Generated from App1.pdb TPI stream - type_index=0x2cf4, size=0x278
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        enum DigitSubstitution;
    }
}
namespace EA {
    namespace Text {
        enum Direction;
    }
}
namespace EA {
    namespace Text {
        enum EmphasisPosition;
    }
}
namespace EA {
    namespace Text {
        enum EmphasisStyle;
    }
}
namespace EA {
    namespace Text {
        enum HAlignment;
    }
}
namespace EA {
    namespace Text {
        enum Justify;
    }
}
namespace EA {
    namespace Text {
        enum Orientation;
    }
}
namespace EA {
    namespace Text {
        enum PasswordMode;
    }
}
namespace EA {
    namespace Text {
        enum TextOverflow;
    }
}
namespace EA {
    namespace Text {
        enum TextWrap;
    }
}
namespace EA {
    namespace Text {
        enum VAlignment;
    }
}

namespace EA {
    namespace Text {
        class TextStyle : public EA::Text::FontStyle
        {
        public:
            unsigned int mColor;  // 0x224
            unsigned int mColorBackground;  // 0x228
            unsigned int mEffectBaseColor;  // 0x22c
            unsigned int mEffectColor;  // 0x230
            unsigned int mHighLightColor;  // 0x234
            unsigned int mnDecorationFlags;  // 0x238
            EA::Text::Direction mDirection;  // 0x23c
            EA::Text::Orientation mOrientation;  // 0x240
            EA::Text::HAlignment mHAlignment;  // 0x244
            EA::Text::VAlignment mVAlignment;  // 0x248
            EA::Text::Justify mJustify;  // 0x24c
            EA::Text::TextWrap mTextWrap;  // 0x250
            EA::Text::TextOverflow mTextOverflow;  // 0x254
            EA::Text::EmphasisStyle mEmphasisStyle;  // 0x258
            EA::Text::EmphasisPosition mEmphasisPosition;  // 0x25c
            EA::Text::DigitSubstitution mDigitSubstitution;  // 0x260
            EA::Text::PasswordMode mPasswordMode;  // 0x264
            float mfStretch;  // 0x268
            float mfLetterSpacing;  // 0x26c
            float mfWordSpacing;  // 0x270
            float mfLineSpace;  // 0x274
            TextStyle(const EA::Text::TextStyle *);
            TextStyle();
        };

        static_assert(sizeof(TextStyle) == 0x278, "EA::Text::TextStyle size mismatch vs pre-release PDB");
    }
}
