#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1ac67, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class Font;
    }
}

namespace EA {
    namespace UTFWin {
        class Renderable2DTextSpan
        {
        public:
            EA::Text::Font * mpFont;  // 0x0
            unsigned int mVertStart;  // 0x4
            unsigned int mGlyphStart;  // 0x8
            unsigned int mGlyphCount;  // 0xc
            unsigned int mCacheGen;  // 0x10
            Renderable2DTextSpan(EA::Text::Font *, unsigned int, unsigned int, unsigned int);
            Renderable2DTextSpan();
        };

        static_assert(sizeof(Renderable2DTextSpan) == 0x14, "EA::UTFWin::Renderable2DTextSpan size mismatch vs pre-release PDB");
    }
}
