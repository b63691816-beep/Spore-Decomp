#pragma once
#include "EA/Text/OTFClassDefFormat1.h"
#include "EA/Text/OTFClassDefFormat2.h"
#include "EA/Text/OTFClassDef.h"
// Generated from App1.pdb TPI stream - type_index=0x16785, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFChainClassSet;
    }
}
namespace EA {
    namespace Text {
        class OTFClassDef;
    }
}

namespace EA {
    namespace Text {
        class OTFChainContext2
        {
        public:
            EA::Text::OTFClassDef mBacktrackClassDef;  // 0x0
            EA::Text::OTFClassDef mInputClassDef;  // 0xc
            EA::Text::OTFClassDef mLookaheadClassDef;  // 0x18
            unsigned short mChainClassSetCount;  // 0x24
            EA::Text::OTFChainClassSet * mpChainClassSetArray;  // 0x28
        };

        static_assert(sizeof(OTFChainContext2) == 0x2c, "EA::Text::OTFChainContext2 size mismatch vs pre-release PDB");
    }
}
