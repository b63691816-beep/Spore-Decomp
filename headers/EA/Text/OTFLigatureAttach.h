#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16875, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFComponentRecord;
    }
}

namespace EA {
    namespace Text {
        class OTFLigatureAttach
        {
        public:
            unsigned short mOffset;  // 0x0
            unsigned short mComponentRecordCount;  // 0x2
            EA::Text::OTFComponentRecord * mpComponentRecordArray;  // 0x4
        };

        static_assert(sizeof(OTFLigatureAttach) == 0x8, "EA::Text::OTFLigatureAttach size mismatch vs pre-release PDB");
    }
}
