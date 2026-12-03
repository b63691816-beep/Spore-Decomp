#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2c4d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class TextureInfo;
    }
}

namespace EA {
    namespace Text {
        class GlyphTextureInfo
        {
        public:
            EA::Text::TextureInfo * mpTextureInfo;  // 0x0
            float mX1;  // 0x4
            float mY1;  // 0x8
            float mX2;  // 0xc
            float mY2;  // 0x10
        };

        static_assert(sizeof(GlyphTextureInfo) == 0x14, "EA::Text::GlyphTextureInfo size mismatch vs pre-release PDB");
    }
}
