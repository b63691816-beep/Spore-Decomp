#pragma once
#include "EA/Text/OTFLangSys.h"
// Generated from App1.pdb TPI stream - type_index=0x16831, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFLangSys;
    }
}

namespace EA {
    namespace Text {
        class OTFLangSysRecord
        {
        public:
            unsigned int mLangSysTag;  // 0x0
            unsigned short mLangSysOffset;  // 0x4
            EA::Text::OTFLangSys mLangSys;  // 0x8
        };

        static_assert(sizeof(OTFLangSysRecord) == 0x14, "EA::Text::OTFLangSysRecord size mismatch vs pre-release PDB");
    }
}
