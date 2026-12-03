#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16847, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFFeature;
    }
}

namespace EA {
    namespace Text {
        class OTFFeatureList
        {
        public:
            unsigned short mOffset;  // 0x0
            unsigned short mFeatureCount;  // 0x2
            EA::Text::OTFFeature * mpFeatureArray;  // 0x4
        };

        static_assert(sizeof(OTFFeatureList) == 0x8, "EA::Text::OTFFeatureList size mismatch vs pre-release PDB");
    }
}
