#pragma once
// Generated from App1.pdb TPI stream - type_index=0x168ea, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFLookupSubTableGsub;
    }
}

namespace EA {
    namespace Text {
        class OTFGsubExtension1
        {
        public:
            unsigned short mExtensionLookupType;  // 0x0
            unsigned int mExtensionOffset;  // 0x4
            EA::Text::OTFLookupSubTableGsub * mpExtensionSubTableArray;  // 0x8
        };

        static_assert(sizeof(OTFGsubExtension1) == 0xc, "EA::Text::OTFGsubExtension1 size mismatch vs pre-release PDB");
    }
}
