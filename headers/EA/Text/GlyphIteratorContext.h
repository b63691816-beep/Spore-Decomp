#pragma once
#include "EA/Text/Rectangle.h"
// Generated from App1.pdb TPI stream - type_index=0x4aef9, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class GlyphDisplayEntry;
    }
}
namespace EA {
    namespace Text {
        class Rectangle;
    }
}
namespace EA {
    namespace Text {
        class TextStyle;
    }
}

namespace EA {
    namespace Text {
        class GlyphIteratorContext
        {
        public:
            const EA::Text::GlyphDisplayEntry * mpGDEArrayBegin;  // 0x0
            const EA::Text::GlyphDisplayEntry * mpGDEArrayCurrent;  // 0x4
            const EA::Text::GlyphDisplayEntry * mpGDEArrayEnd;  // 0x8
            const EA::Text::TextStyle * mpTextStyle;  // 0xc
            EA::Text::Rectangle mUVSource;  // 0x10
            unsigned int mTextureSource;  // 0x20
            unsigned int mColor;  // 0x24
            GlyphIteratorContext();
        };

        static_assert(sizeof(GlyphIteratorContext) == 0x28, "EA::Text::GlyphIteratorContext size mismatch vs pre-release PDB");
    }
}
