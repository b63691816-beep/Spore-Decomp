#pragma once
#include "EA/Text/Rectangle.h"
// Generated from App1.pdb TPI stream - type_index=0x4af12, size=0x28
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
namespace rw {
    namespace graphics {
        class Raster;
    }
}

namespace EA {
    namespace Text {
        class GlyphIteratorContextRW
        {
        public:
            GlyphIteratorContextRW();
            const EA::Text::GlyphDisplayEntry * mpGDEArrayBegin;  // 0x0
            const EA::Text::GlyphDisplayEntry * mpGDEArrayCurrent;  // 0x4
            const EA::Text::GlyphDisplayEntry * mpGDEArrayEnd;  // 0x8
            const EA::Text::TextStyle * mpTextStyle;  // 0xc
            EA::Text::Rectangle mUVSource;  // 0x10
            rw::graphics::Raster * mTextureSource;  // 0x20
            unsigned char mColorA;  // 0x24
            unsigned char mColorR;  // 0x25
            unsigned char mColorG;  // 0x26
            unsigned char mColorB;  // 0x27
        };

        static_assert(sizeof(GlyphIteratorContextRW) == 0x28, "EA::Text::GlyphIteratorContextRW size mismatch vs pre-release PDB");
    }
}
