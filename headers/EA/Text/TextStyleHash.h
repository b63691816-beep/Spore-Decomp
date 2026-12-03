#pragma once
namespace EA { namespace Text { class TextStyle; }}
// Generated from App1.pdb TPI stream - type_index=0x2c85, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class TextStyleHash
        {
        public:
            unsigned int operator()(const EA::Text::TextStyle *);
        };

        static_assert(sizeof(TextStyleHash) == 0x1, "EA::Text::TextStyleHash size mismatch vs pre-release PDB");
    }
}
