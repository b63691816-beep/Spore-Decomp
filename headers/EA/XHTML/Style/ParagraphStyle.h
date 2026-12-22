#pragma once
#include "EA/Text/HAlignment.h"
#include "EA/Text/TextWrap.h"
// Generated from App1.pdb TPI stream - type_index=0x3c723, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        enum HAlignment;
    }
}
namespace EA {
    namespace Text {
        enum TextWrap;
    }
}

namespace EA {
    namespace XHTML {
        namespace Style {
            class ParagraphStyle
            {
            public:
                ParagraphStyle(EA::Text::TextWrap, EA::Text::HAlignment);
                ParagraphStyle();
                EA::Text::TextWrap mTextWrap;  // 0x0
                EA::Text::HAlignment mHAlignment;  // 0x4
            };

            static_assert(sizeof(ParagraphStyle) == 0x8, "EA::XHTML::Style::ParagraphStyle size mismatch vs pre-release PDB");
        }
    }
}
