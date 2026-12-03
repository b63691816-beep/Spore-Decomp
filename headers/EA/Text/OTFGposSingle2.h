#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1684d, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFValueRecord;
    }
}

namespace EA {
    namespace Text {
        class OTFGposSingle2
        {
        public:
            unsigned short mValueFormat;  // 0x0
            unsigned short mValueCount;  // 0x2
            EA::Text::OTFValueRecord * mpValueArray;  // 0x4
        };

        static_assert(sizeof(OTFGposSingle2) == 0x8, "EA::Text::OTFGposSingle2 size mismatch vs pre-release PDB");
    }
}
