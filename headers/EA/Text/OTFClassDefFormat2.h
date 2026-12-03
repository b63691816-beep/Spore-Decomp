#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1681a, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFClassRangeRecord;
    }
}

namespace EA {
    namespace Text {
        class OTFClassDefFormat2
        {
        public:
            unsigned short mClassRangeCount;  // 0x0
            EA::Text::OTFClassRangeRecord * mpClassRangeRecordArray;  // 0x4
        };

        static_assert(sizeof(OTFClassDefFormat2) == 0x8, "EA::Text::OTFClassDefFormat2 size mismatch vs pre-release PDB");
    }
}
