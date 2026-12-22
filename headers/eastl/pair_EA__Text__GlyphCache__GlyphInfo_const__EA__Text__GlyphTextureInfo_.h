#pragma once
#include "EA/Text/GlyphCache_GlyphInfo.h"
#include "EA/Text/GlyphTextureInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x3c01, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class GlyphTextureInfo;
    }
}

namespace eastl {
    class pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo_
    {
    public:
        const EA::Text::GlyphCache_GlyphInfo first;  // 0x0
        EA::Text::GlyphTextureInfo second;  // 0x8
        pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo_(const EA::Text::GlyphCache_GlyphInfo *, const EA::Text::GlyphTextureInfo *);
        pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo_();
    };

    static_assert(sizeof(pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo_) == 0x1c, "eastl::pair_EA__Text__GlyphCache__GlyphInfo_const__EA__Text__GlyphTextureInfo_ size mismatch vs pre-release PDB");
}
