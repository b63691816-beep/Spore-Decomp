#pragma once
#include "EA/Text/GlyphMetrics.h"
// Generated from App1.pdb TPI stream - type_index=0x16a25, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class GlyphMetrics;
    }
}

namespace eastl {
    class pair_unsigned_short_const__EA__Text__GlyphMetrics_
    {
    public:
        const unsigned short first;  // 0x0
        EA::Text::GlyphMetrics second;  // 0x4
        pair_unsigned_short_const__EA__Text__GlyphMetrics_(const unsigned short *, const EA::Text::GlyphMetrics *);
        pair_unsigned_short_const__EA__Text__GlyphMetrics_();
    };

    static_assert(sizeof(pair_unsigned_short_const__EA__Text__GlyphMetrics_) == 0x18, "eastl::pair_unsigned_short_const__EA__Text__GlyphMetrics_ size mismatch vs pre-release PDB");
}
