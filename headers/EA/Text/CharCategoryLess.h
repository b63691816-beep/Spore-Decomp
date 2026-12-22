#pragma once
namespace EA { namespace Text { class CharCategoryInfo; }}
// Generated from App1.pdb TPI stream - type_index=0x51ae5, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class CharCategoryLess
        {
        public:
            bool8 operator()(const EA::Text::CharCategoryInfo *, const EA::Text::CharCategoryInfo *);
        };

        static_assert(sizeof(CharCategoryLess) == 0x1, "EA::Text::CharCategoryLess size mismatch vs pre-release PDB");
    }
}
