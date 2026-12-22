#pragma once
#include "EA/Text/GlyphCache_GlyphInfo.h"
// Extracted from EA::Text::GlyphCache::GlyphInfoHash (nested class) to break circular include.
// Used as template argument of eastl hash_map/hashtable before GlyphCache is fully parsed.
// The `using GlyphInfoHash = EA::Text::GlyphCache_GlyphInfoHash;` alias in EA/Text/GlyphCache.h preserves the nested-name spelling.
namespace EA { namespace Text {
    class GlyphCache_GlyphInfoHash
        {
        public:
            unsigned int operator()(const EA::Text::GlyphCache_GlyphInfo *);
        };
} }
