#pragma once
// Generated from App1.pdb TPI stream - type_index=0x512ba, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class StyleManager;
    }
}
namespace EA {
    namespace Text {
        class TextStyle;
    }
}

namespace EA {
    namespace Text {
        class StyleCallbackContext
        {
        public:
            const EA::Text::StyleManager * mStyleManager;  // 0x0
            const unsigned int * mIdArray;  // 0x4
            const EA::Text::TextStyle * mTSCSSArray;  // 0x8
            unsigned int mCount;  // 0xc
        };

        static_assert(sizeof(StyleCallbackContext) == 0x10, "EA::Text::StyleCallbackContext size mismatch vs pre-release PDB");
    }
}
