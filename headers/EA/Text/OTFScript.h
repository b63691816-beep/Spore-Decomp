#pragma once
#include "EA/Text/OTFLangSys.h"
// Generated from App1.pdb TPI stream - type_index=0x16835, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFLangSys;
    }
}
namespace EA {
    namespace Text {
        class OTFLangSysRecord;
    }
}

namespace EA {
    namespace Text {
        class OTFScript
        {
        public:
            unsigned int mScriptTag;  // 0x0
            unsigned short mScriptTableOffset;  // 0x4
            unsigned short mDefaultLangSysOffset;  // 0x6
            EA::Text::OTFLangSys mDefaultLangSys;  // 0x8
            unsigned short mLangSysRecordCount;  // 0x14
            EA::Text::OTFLangSysRecord * mpLangSysRecordArray;  // 0x18
        };

        static_assert(sizeof(OTFScript) == 0x1c, "EA::Text::OTFScript size mismatch vs pre-release PDB");
    }
}
