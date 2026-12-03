#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3ae2a, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class LineMetrics
        {
        public:
            unsigned int mnLineLength;  // 0x0
            unsigned int mnVisibleLineLength;  // 0x4
            float mfSpace;  // 0x8
            float mfVisibleSpace;  // 0xc
            float mfBaseline;  // 0x10
            float mfDescent;  // 0x14
        };

        static_assert(sizeof(LineMetrics) == 0x18, "EA::Text::LineMetrics size mismatch vs pre-release PDB");
    }
}
