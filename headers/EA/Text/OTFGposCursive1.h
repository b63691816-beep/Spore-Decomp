#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1686a, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFEntryExitRecord;
    }
}

namespace EA {
    namespace Text {
        class OTFGposCursive1
        {
        public:
            unsigned short mEntryExitRecordCount;  // 0x0
            EA::Text::OTFEntryExitRecord * mpEntryExitRecordArray;  // 0x4
        };

        static_assert(sizeof(OTFGposCursive1) == 0x8, "EA::Text::OTFGposCursive1 size mismatch vs pre-release PDB");
    }
}
