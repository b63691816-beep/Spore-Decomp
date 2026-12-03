#pragma once
#include "EA/Text/OTFTagStruct.h"
// Generated from App1.pdb TPI stream - type_index=0x167ef, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFTagStruct;
    }
}

namespace EA {
    namespace Text {
        class OTFTableDirectoryEntry
        {
        public:
            EA::Text::OTFTagStruct mTag;  // 0x0
            unsigned int mCheckSum;  // 0x4
            unsigned int mOffset;  // 0x8
            unsigned int mLength;  // 0xc
            OTFTableDirectoryEntry();
        };

        static_assert(sizeof(OTFTableDirectoryEntry) == 0x10, "EA::Text::OTFTableDirectoryEntry size mismatch vs pre-release PDB");
    }
}
