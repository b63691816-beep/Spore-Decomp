#pragma once
#include "EA/Text/GlyphCache_GlyphInfo.h"
#include "eastl/binary_function_EA__Text__GlyphCache__GlyphInfo_EA__Text__GlyphCache__GlyphInfo_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x43d5, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class equal_to_EA__Text__GlyphCache__GlyphInfo_ : public eastl::binary_function_EA__Text__GlyphCache__GlyphInfo_EA__Text__GlyphCache__GlyphInfo_bool_
    {
    public:
        bool8 operator()(const EA::Text::GlyphCache_GlyphInfo *, const EA::Text::GlyphCache_GlyphInfo *);
    };

    static_assert(sizeof(equal_to_EA__Text__GlyphCache__GlyphInfo_) == 0x1, "eastl::equal_to_EA__Text__GlyphCache__GlyphInfo_ size mismatch vs pre-release PDB");
}
