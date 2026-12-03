#pragma once
// Generated from App1.pdb TPI stream - type_index=0x50d45, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class PolygonGlyph;
    }
}

namespace EA {
    namespace Text {
        union PolygonGlyphPtr
        {
        public:
            EA::Text::PolygonGlyph * mpPolygonGlyph;  // 0x0
            void * mpUserGlyph;  // 0x0
        };

        static_assert(sizeof(PolygonGlyphPtr) == 0x4, "EA::Text::PolygonGlyphPtr size mismatch vs pre-release PDB");
    }
}
