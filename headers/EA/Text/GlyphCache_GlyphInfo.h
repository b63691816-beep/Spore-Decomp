#pragma once
namespace EA { namespace Text { class Font; }}
// Extracted from EA::Text::GlyphCache::GlyphInfo (nested class) to break circular include.
// EA/Text/GlyphCache.h includes an eastl container of this type before GlyphCache is fully parsed.
// The `using GlyphInfo = EA::Text::GlyphCache_GlyphInfo;` alias in EA/Text/GlyphCache.h preserves the original nested-name spelling.
namespace EA { namespace Text {
    class GlyphCache_GlyphInfo
        {
        public:
            EA::Text::Font * mpFont;  // 0x0
            unsigned short mGlyphId;  // 0x4
            GlyphCache_GlyphInfo(EA::Text::Font *, unsigned short);
            bool8 operator==(const EA::Text::GlyphCache_GlyphInfo *);
            void __dflt_ctor_closure();
        };
} }
