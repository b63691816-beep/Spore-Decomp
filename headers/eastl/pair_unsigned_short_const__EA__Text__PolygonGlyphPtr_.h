#pragma once
#include "EA/Text/PolygonGlyphPtr.h"
namespace EA { namespace Text { union PolygonGlyphPtr; }}
// Generated from App1.pdb TPI stream - type_index=0x50eaf, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        union PolygonGlyphPtr;
    }
}

namespace eastl {
    class pair_unsigned_short_const__EA__Text__PolygonGlyphPtr_
    {
    public:
        const unsigned short first;  // 0x0
        EA::Text::PolygonGlyphPtr second;  // 0x4
        pair_unsigned_short_const__EA__Text__PolygonGlyphPtr_(const unsigned short *, const EA::Text::PolygonGlyphPtr *);
        pair_unsigned_short_const__EA__Text__PolygonGlyphPtr_();
    };

    static_assert(sizeof(pair_unsigned_short_const__EA__Text__PolygonGlyphPtr_) == 0x8, "eastl::pair_unsigned_short_const__EA__Text__PolygonGlyphPtr_ size mismatch vs pre-release PDB");
}
