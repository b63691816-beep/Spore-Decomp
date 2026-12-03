#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16812, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFFixedPoint
        {
        public:
            union { // overlapping PDB members (flattened union)
                int mValue32;  // 0x0
                short mHigh16;  // 0x0
                short mLow16;  // 0x0
            };
        };

        static_assert(sizeof(OTFFixedPoint) == 0x4, "EA::Text::OTFFixedPoint size mismatch vs pre-release PDB");
    }
}
