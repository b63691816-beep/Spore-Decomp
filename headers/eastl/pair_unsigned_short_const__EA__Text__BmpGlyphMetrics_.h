#pragma once
#include "EA/Text/BmpGlyphMetrics.h"
// Generated from App1.pdb TPI stream - type_index=0x50b5a, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class BmpGlyphMetrics;
    }
}

namespace eastl {
    class pair_unsigned_short_const__EA__Text__BmpGlyphMetrics_
    {
    public:
        const unsigned short first;  // 0x0
        EA::Text::BmpGlyphMetrics second;  // 0x4
        pair_unsigned_short_const__EA__Text__BmpGlyphMetrics_(const eastl::pair_unsigned_short_const__EA__Text__BmpGlyphMetrics_ *);
        pair_unsigned_short_const__EA__Text__BmpGlyphMetrics_(const unsigned short *, const EA::Text::BmpGlyphMetrics *);
        pair_unsigned_short_const__EA__Text__BmpGlyphMetrics_();
    };

    static_assert(sizeof(pair_unsigned_short_const__EA__Text__BmpGlyphMetrics_) == 0x8, "eastl::pair_unsigned_short_const__EA__Text__BmpGlyphMetrics_ size mismatch vs pre-release PDB");
}
