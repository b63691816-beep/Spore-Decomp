#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16843, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFFeature
        {
        public:
            unsigned int mFeatureTag;  // 0x0
            unsigned short mFeatureTableOffset;  // 0x4
            unsigned short mFeatureParams;  // 0x6
            unsigned short mLookupListIndexCount;  // 0x8
            unsigned short * mpLookupListIndexArray;  // 0xc
        };

        static_assert(sizeof(OTFFeature) == 0x10, "EA::Text::OTFFeature size mismatch vs pre-release PDB");
    }
}
