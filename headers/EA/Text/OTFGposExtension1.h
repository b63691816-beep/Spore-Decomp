#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16897, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFLookupSubTableGpos;
    }
}

namespace EA {
    namespace Text {
        class OTFGposExtension1
        {
        public:
            unsigned short mExtensionLookupType;  // 0x0
            unsigned short mExtensionOffset;  // 0x2
            EA::Text::OTFLookupSubTableGpos * mpExtensionSubtable;  // 0x4
        };

        static_assert(sizeof(OTFGposExtension1) == 0x8, "EA::Text::OTFGposExtension1 size mismatch vs pre-release PDB");
    }
}
