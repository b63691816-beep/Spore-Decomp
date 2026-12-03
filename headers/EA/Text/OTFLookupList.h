#pragma once
// Generated from App1.pdb TPI stream - type_index=0x168b4, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFLookup;
    }
}

namespace EA {
    namespace Text {
        class OTFLookupList
        {
        public:
            unsigned short mOffset;  // 0x0
            unsigned short mLookupCount;  // 0x2
            EA::Text::OTFLookup * mpLookupArray;  // 0x4
        };

        static_assert(sizeof(OTFLookupList) == 0x8, "EA::Text::OTFLookupList size mismatch vs pre-release PDB");
    }
}
